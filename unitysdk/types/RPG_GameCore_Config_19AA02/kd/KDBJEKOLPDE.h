#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateTraitMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateTraitTag.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KDBJEKOLPDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0FBD60)
#define KDBJEKOLPDE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0FB8B0)

namespace offsets {
struct KDBJEKOLPDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11937u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_LBLJLNPBDPB = 0x18u;
    static constexpr ::std::size_t kField_EPHLMOECOHP = 0x20u;
    static constexpr ::std::size_t kField_BNCKFPAGOMF = 0x28u;
    static constexpr ::std::size_t kField_NHALJPDONCP = 0x2Cu;
    static constexpr ::std::size_t kField_PDMPABKDHDI = 0x30u;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x34u;
    static constexpr ::std::size_t kField_KBNHPKIOGLH = 0x38u;
    static constexpr ::std::size_t kField_ENJOALLODBG = 0x48u;
    static constexpr ::std::size_t kField_JFKADAONNOD = 0x50u;
    static constexpr ::std::size_t kField_GODMIEOJGAE = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0FBD60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0FB8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDBJEKOLPDE_TypeDefinitionIndex = 11937u;
#pragma pack(push, 1)
class KDBJEKOLPDE : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x10
    ::System::String* LBLJLNPBDPB; // 0x18
    ::Il2CppArray<::System::UInt32>* EPHLMOECOHP; // 0x20
    ::System::UInt32 BNCKFPAGOMF; // 0x28
    ::RPG::GameCore::FateTraitTag NHALJPDONCP; // 0x2C
    ::System::UInt32 PDMPABKDHDI; // 0x30
    ::RPG::GameCore::FateTraitMode FCGFFAJIBKA; // 0x34
    ::RPG::Client::TextID KBNHPKIOGLH; // 0x38
    ::System::UInt32 ENJOALLODBG; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID JFKADAONNOD; // 0x50
    ::RPG::Client::TextID GODMIEOJGAE; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0FBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBJEKOLPDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBJEKOLPDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KDBJEKOLPDE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0FB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KDBJEKOLPDE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBJEKOLPDE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KDBJEKOLPDE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBJEKOLPDE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDBJEKOLPDE) == 0x70, "KDBJEKOLPDE size mismatch");
static_assert(offsetof(KDBJEKOLPDE, PBLPLDJKPEI) == 0x10, "KDBJEKOLPDE.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(KDBJEKOLPDE, LBLJLNPBDPB) == 0x18, "KDBJEKOLPDE.LBLJLNPBDPB offset mismatch");
static_assert(offsetof(KDBJEKOLPDE, EPHLMOECOHP) == 0x20, "KDBJEKOLPDE.EPHLMOECOHP offset mismatch");
static_assert(offsetof(KDBJEKOLPDE, BNCKFPAGOMF) == 0x28, "KDBJEKOLPDE.BNCKFPAGOMF offset mismatch");
static_assert(offsetof(KDBJEKOLPDE, NHALJPDONCP) == 0x2C, "KDBJEKOLPDE.NHALJPDONCP offset mismatch");
static_assert(offsetof(KDBJEKOLPDE, PDMPABKDHDI) == 0x30, "KDBJEKOLPDE.PDMPABKDHDI offset mismatch");
static_assert(offsetof(KDBJEKOLPDE, FCGFFAJIBKA) == 0x34, "KDBJEKOLPDE.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(KDBJEKOLPDE, KBNHPKIOGLH) == 0x38, "KDBJEKOLPDE.KBNHPKIOGLH offset mismatch");
static_assert(offsetof(KDBJEKOLPDE, ENJOALLODBG) == 0x48, "KDBJEKOLPDE.ENJOALLODBG offset mismatch");
static_assert(offsetof(KDBJEKOLPDE, JFKADAONNOD) == 0x50, "KDBJEKOLPDE.JFKADAONNOD offset mismatch");
static_assert(offsetof(KDBJEKOLPDE, GODMIEOJGAE) == 0x60, "KDBJEKOLPDE.GODMIEOJGAE offset mismatch");
UNITYSDK_DIAG_POP
