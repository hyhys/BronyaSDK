#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFGJBFODOPO_INEOLKNMNPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF1F370)
#define OFGJBFODOPO_INEOLKNMNPJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF1F3B0)

namespace offsets {
struct OFGJBFODOPO__INEOLKNMNPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86584u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFKJDOLGHFM = 0x10u;
    static constexpr ::std::size_t kField_IOACMMIAFAP = 0x18u;
    static constexpr ::std::size_t kField_MCIDBDPMGBH = 0x20u;
    static constexpr ::std::size_t kField_HBOBFKPGMLJ = 0x28u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x30u;
    static constexpr ::std::size_t kField_MCKMIJDCAGC = 0x38u;
    static constexpr ::std::size_t kField_EGANOFNOCIE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF1F370u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCF1F3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFGJBFODOPO__INEOLKNMNPJ_TypeDefinitionIndex = 86584u;
#pragma pack(push, 1)
class OFGJBFODOPO__INEOLKNMNPJ : public ::Il2CppObject {
public:
    using u_u_c = ::OFGJBFODOPO__INEOLKNMNPJ__u_u_c;
    ::BDNNCLMOAFP__MNAGBADAHDL* JFKJDOLGHFM; // 0x10
    ::AAKKAIPJMMM* IOACMMIAFAP; // 0x18
    ::KPPJJHOFOEL__COEJBHDJBLD* MCIDBDPMGBH; // 0x20
    ::DPAKHNECBIC* HBOBFKPGMLJ; // 0x28
    ::JBGDHKMFBLI* LHKJODAIEAJ; // 0x30
    ::ABOFEACHGAL* MCKMIJDCAGC; // 0x38
    ::NPGCEANPHOB__FEENAJCJHGO* EGANOFNOCIE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::DPAKHNECBIC*, ::AAKKAIPJMMM*, ::KPPJJHOFOEL__COEJBHDJBLD*, ::BDNNCLMOAFP__MNAGBADAHDL*, ::NPGCEANPHOB__FEENAJCJHGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF1F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::JBGDHKMFBLI* a2, ::DPAKHNECBIC* a3, ::AAKKAIPJMMM* a4, ::KPPJJHOFOEL__COEJBHDJBLD* a5, ::BDNNCLMOAFP__MNAGBADAHDL* a6, ::NPGCEANPHOB__FEENAJCJHGO* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGJBFODOPO_INEOLKNMNPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::DPAKHNECBIC*, ::AAKKAIPJMMM*, ::KPPJJHOFOEL__COEJBHDJBLD*, ::BDNNCLMOAFP__MNAGBADAHDL*, ::NPGCEANPHOB__FEENAJCJHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGJBFODOPO_INEOLKNMNPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OFGJBFODOPO* (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCF1F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::OFGJBFODOPO* BPLPBPMEODA(::FKIAKJIEDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGJBFODOPO_INEOLKNMNPJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFGJBFODOPO* (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGJBFODOPO_INEOLKNMNPJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFGJBFODOPO__INEOLKNMNPJ) == 0x48, "OFGJBFODOPO__INEOLKNMNPJ size mismatch");
static_assert(offsetof(OFGJBFODOPO__INEOLKNMNPJ, JFKJDOLGHFM) == 0x10, "OFGJBFODOPO__INEOLKNMNPJ.JFKJDOLGHFM offset mismatch");
static_assert(offsetof(OFGJBFODOPO__INEOLKNMNPJ, IOACMMIAFAP) == 0x18, "OFGJBFODOPO__INEOLKNMNPJ.IOACMMIAFAP offset mismatch");
static_assert(offsetof(OFGJBFODOPO__INEOLKNMNPJ, MCIDBDPMGBH) == 0x20, "OFGJBFODOPO__INEOLKNMNPJ.MCIDBDPMGBH offset mismatch");
static_assert(offsetof(OFGJBFODOPO__INEOLKNMNPJ, HBOBFKPGMLJ) == 0x28, "OFGJBFODOPO__INEOLKNMNPJ.HBOBFKPGMLJ offset mismatch");
static_assert(offsetof(OFGJBFODOPO__INEOLKNMNPJ, LHKJODAIEAJ) == 0x30, "OFGJBFODOPO__INEOLKNMNPJ.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(OFGJBFODOPO__INEOLKNMNPJ, MCKMIJDCAGC) == 0x38, "OFGJBFODOPO__INEOLKNMNPJ.MCKMIJDCAGC offset mismatch");
static_assert(offsetof(OFGJBFODOPO__INEOLKNMNPJ, EGANOFNOCIE) == 0x40, "OFGJBFODOPO__INEOLKNMNPJ.EGANOFNOCIE offset mismatch");
UNITYSDK_DIAG_POP
