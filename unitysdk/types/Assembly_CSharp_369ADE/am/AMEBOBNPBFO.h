#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMEBOBNPBFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17094A60)
#define AMEBOBNPBFO_JNJCKMPHBGK_OFFSET UNITYSDK_OFFSET(0x17094AE0)
#define AMEBOBNPBFO_IOPEPDHEODB_OFFSET UNITYSDK_OFFSET(0x17094CA0)
#define AMEBOBNPBFO_NGFACEJPPLI_OFFSET UNITYSDK_OFFSET(0x170952E0)
#define AMEBOBNPBFO_HNPKPCCJJEG_OFFSET UNITYSDK_OFFSET(0x17095350)
#define AMEBOBNPBFO_FJJLDJNGPNC_OFFSET UNITYSDK_OFFSET(0x170953B0)
#define AMEBOBNPBFO_AOCFPKCANJK_OFFSET UNITYSDK_OFFSET(0x17095550)
#define AMEBOBNPBFO_LDIBBHJMJEA_OFFSET UNITYSDK_OFFSET(0x170959E0)
#define AMEBOBNPBFO_KDGDAHIHIMC_OFFSET UNITYSDK_OFFSET(0x17095A30)
#define AMEBOBNPBFO_PEKMFJCPEMF_OFFSET UNITYSDK_OFFSET(0x170958E0)
#define AMEBOBNPBFO_OMOHBFFJLPK_OFFSET UNITYSDK_OFFSET(0x17094FD0)
#define AMEBOBNPBFO_FEIHGKFLMGL_OFFSET UNITYSDK_OFFSET(0x17095D10)
#define AMEBOBNPBFO_FNMLLFAFHHK_OFFSET UNITYSDK_OFFSET(0x17094F70)
#define AMEBOBNPBFO_NOEPCJCKEMM_OFFSET UNITYSDK_OFFSET(0x17095210)
#define AMEBOBNPBFO_DMFNJLGHPGB_OFFSET UNITYSDK_OFFSET(0x170950D0)
#define AMEBOBNPBFO_LHMEAGDFKKH_OFFSET UNITYSDK_OFFSET(0x17095B60)
#define AMEBOBNPBFO_FPJEGIJDNND_OFFSET UNITYSDK_OFFSET(0x17095E20)
#define AMEBOBNPBFO_KGABIOHGKNB_OFFSET UNITYSDK_OFFSET(0x170951D0)
#define AMEBOBNPBFO_ODPGIOLJMCO_OFFSET UNITYSDK_OFFSET(0x17095F60)
#define AMEBOBNPBFO_IBFHEEIPGFL_OFFSET UNITYSDK_OFFSET(0x17095620)

namespace offsets {
struct AMEBOBNPBFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85436u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLGCJCPCLJP = 0x10u;
    static constexpr ::std::size_t kField_MAPPPGKCPHG = 0x18u;
    static constexpr ::std::size_t kField_BIMPFNCOGOA = 0x1Cu;
    static constexpr ::std::size_t kField_LDGPPIAJCJL = 0x20u;
    static constexpr ::std::size_t kField_JINCLONCKOD = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17094A60u;
    static constexpr ::std::uintptr_t kRva_JNJCKMPHBGK = 0x17094AE0u;
    static constexpr ::std::uintptr_t kRva_IOPEPDHEODB = 0x17094CA0u;
    static constexpr ::std::uintptr_t kRva_NGFACEJPPLI = 0x170952E0u;
    static constexpr ::std::uintptr_t kRva_HNPKPCCJJEG = 0x17095350u;
    static constexpr ::std::uintptr_t kRva_FJJLDJNGPNC = 0x170953B0u;
    static constexpr ::std::uintptr_t kRva_AOCFPKCANJK = 0x17095550u;
    static constexpr ::std::uintptr_t kRva_LDIBBHJMJEA = 0x170959E0u;
    static constexpr ::std::uintptr_t kRva_KDGDAHIHIMC = 0x17095A30u;
    static constexpr ::std::uintptr_t kRva_PEKMFJCPEMF = 0x170958E0u;
    static constexpr ::std::uintptr_t kRva_OMOHBFFJLPK = 0x17094FD0u;
    static constexpr ::std::uintptr_t kRva_FEIHGKFLMGL = 0x17095D10u;
    static constexpr ::std::uintptr_t kRva_FNMLLFAFHHK = 0x17094F70u;
    static constexpr ::std::uintptr_t kRva_NOEPCJCKEMM = 0x17095210u;
    static constexpr ::std::uintptr_t kRva_DMFNJLGHPGB = 0x170950D0u;
    static constexpr ::std::uintptr_t kRva_LHMEAGDFKKH = 0x17095B60u;
    static constexpr ::std::uintptr_t kRva_FPJEGIJDNND = 0x17095E20u;
    static constexpr ::std::uintptr_t kRva_KGABIOHGKNB = 0x170951D0u;
    static constexpr ::std::uintptr_t kRva_ODPGIOLJMCO = 0x17095F60u;
    static constexpr ::std::uintptr_t kRva_IBFHEEIPGFL = 0x17095620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMEBOBNPBFO_TypeDefinitionIndex = 85436u;
#pragma pack(push, 1)
class AMEBOBNPBFO : public ::Il2CppObject {
public:
    ::MDBOGJINCFP* MLGCJCPCLJP; // 0x10
    ::System::UInt32 MAPPPGKCPHG; // 0x18
    ::System::UInt32 BIMPFNCOGOA; // 0x1C
    ::System::Boolean LDGPPIAJCJL; // 0x20
    ::System::Boolean JINCLONCKOD; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MDBOGJINCFP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17094A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MDBOGJINCFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDBOGJINCFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNJCKMPHBGK = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JNJCKMPHBGK { static constexpr ::std::uintptr_t rva = 0x17094AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJCKMPHBGK"; using Fn = Fn_JNJCKMPHBGK; };
    ::System::Boolean JNJCKMPHBGK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_JNJCKMPHBGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_JNJCKMPHBGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOPEPDHEODB = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::AdventurePhase**, const ::MethodInfo*);
    struct Hook_IOPEPDHEODB { static constexpr ::std::uintptr_t rva = 0x17094CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOPEPDHEODB"; using Fn = Fn_IOPEPDHEODB; };
    ::System::Boolean IOPEPDHEODB(::System::UInt32 a1, ::RPG::Client::AdventurePhase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_IOPEPDHEODB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::AdventurePhase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_IOPEPDHEODB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGFACEJPPLI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NGFACEJPPLI { static constexpr ::std::uintptr_t rva = 0x170952E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFACEJPPLI"; using Fn = Fn_NGFACEJPPLI; };
    ::System::Boolean NGFACEJPPLI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_NGFACEJPPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_NGFACEJPPLI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNPKPCCJJEG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HNPKPCCJJEG { static constexpr ::std::uintptr_t rva = 0x17095350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPKPCCJJEG"; using Fn = Fn_HNPKPCCJJEG; };
    ::System::Boolean HNPKPCCJJEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_HNPKPCCJJEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_HNPKPCCJJEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJJLDJNGPNC = ::CKHENKIDNKP* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FJJLDJNGPNC { static constexpr ::std::uintptr_t rva = 0x170953B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJLDJNGPNC"; using Fn = Fn_FJJLDJNGPNC; };
    ::CKHENKIDNKP* FJJLDJNGPNC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_FJJLDJNGPNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKHENKIDNKP* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_FJJLDJNGPNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOCFPKCANJK = ::System::Void (*)(void*, ::RPG::GameCore::BattleResultState, const ::MethodInfo*);
    struct Hook_AOCFPKCANJK { static constexpr ::std::uintptr_t rva = 0x17095550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCFPKCANJK"; using Fn = Fn_AOCFPKCANJK; };
    ::System::Void AOCFPKCANJK(::RPG::GameCore::BattleResultState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_AOCFPKCANJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleResultState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_AOCFPKCANJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDIBBHJMJEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDIBBHJMJEA { static constexpr ::std::uintptr_t rva = 0x170959E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDIBBHJMJEA"; using Fn = Fn_LDIBBHJMJEA; };
    ::System::Void LDIBBHJMJEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_LDIBBHJMJEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_LDIBBHJMJEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDGDAHIHIMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDGDAHIHIMC { static constexpr ::std::uintptr_t rva = 0x17095A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDGDAHIHIMC"; using Fn = Fn_KDGDAHIHIMC; };
    ::System::Boolean KDGDAHIHIMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_KDGDAHIHIMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_KDGDAHIHIMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEKMFJCPEMF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PEKMFJCPEMF { static constexpr ::std::uintptr_t rva = 0x170958E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEKMFJCPEMF"; using Fn = Fn_PEKMFJCPEMF; };
    ::System::Void PEKMFJCPEMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_PEKMFJCPEMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_PEKMFJCPEMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMOHBFFJLPK = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OMOHBFFJLPK { static constexpr ::std::uintptr_t rva = 0x17094FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMOHBFFJLPK"; using Fn = Fn_OMOHBFFJLPK; };
    ::System::Void OMOHBFFJLPK(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_OMOHBFFJLPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_OMOHBFFJLPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FEIHGKFLMGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIHGKFLMGL { static constexpr ::std::uintptr_t rva = 0x17095D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIHGKFLMGL"; using Fn = Fn_FEIHGKFLMGL; };
    ::System::Void FEIHGKFLMGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_FEIHGKFLMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_FEIHGKFLMGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNMLLFAFHHK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FNMLLFAFHHK { static constexpr ::std::uintptr_t rva = 0x17094F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNMLLFAFHHK"; using Fn = Fn_FNMLLFAFHHK; };
    ::System::Void FNMLLFAFHHK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_FNMLLFAFHHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_FNMLLFAFHHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOEPCJCKEMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOEPCJCKEMM { static constexpr ::std::uintptr_t rva = 0x17095210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEPCJCKEMM"; using Fn = Fn_NOEPCJCKEMM; };
    ::System::Void NOEPCJCKEMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_NOEPCJCKEMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_NOEPCJCKEMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMFNJLGHPGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMFNJLGHPGB { static constexpr ::std::uintptr_t rva = 0x170950D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMFNJLGHPGB"; using Fn = Fn_DMFNJLGHPGB; };
    ::System::Void DMFNJLGHPGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_DMFNJLGHPGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_DMFNJLGHPGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHMEAGDFKKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LHMEAGDFKKH { static constexpr ::std::uintptr_t rva = 0x17095B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMEAGDFKKH"; using Fn = Fn_LHMEAGDFKKH; };
    ::System::Void LHMEAGDFKKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_LHMEAGDFKKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_LHMEAGDFKKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPJEGIJDNND = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FPJEGIJDNND { static constexpr ::std::uintptr_t rva = 0x17095E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJEGIJDNND"; using Fn = Fn_FPJEGIJDNND; };
    ::System::Void FPJEGIJDNND(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_FPJEGIJDNND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_FPJEGIJDNND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGABIOHGKNB = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KGABIOHGKNB { static constexpr ::std::uintptr_t rva = 0x170951D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGABIOHGKNB"; using Fn = Fn_KGABIOHGKNB; };
    static ::System::Boolean KGABIOHGKNB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_KGABIOHGKNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_KGABIOHGKNB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODPGIOLJMCO = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ODPGIOLJMCO { static constexpr ::std::uintptr_t rva = 0x17095F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPGIOLJMCO"; using Fn = Fn_ODPGIOLJMCO; };
    static ::System::Boolean ODPGIOLJMCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_ODPGIOLJMCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_ODPGIOLJMCO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBFHEEIPGFL = ::System::Boolean (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_IBFHEEIPGFL { static constexpr ::std::uintptr_t rva = 0x17095620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFHEEIPGFL"; using Fn = Fn_IBFHEEIPGFL; };
    ::System::Boolean IBFHEEIPGFL(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEBOBNPBFO_IBFHEEIPGFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEBOBNPBFO_IBFHEEIPGFL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMEBOBNPBFO) == 0x28, "AMEBOBNPBFO size mismatch");
static_assert(offsetof(AMEBOBNPBFO, MLGCJCPCLJP) == 0x10, "AMEBOBNPBFO.MLGCJCPCLJP offset mismatch");
static_assert(offsetof(AMEBOBNPBFO, MAPPPGKCPHG) == 0x18, "AMEBOBNPBFO.MAPPPGKCPHG offset mismatch");
static_assert(offsetof(AMEBOBNPBFO, BIMPFNCOGOA) == 0x1C, "AMEBOBNPBFO.BIMPFNCOGOA offset mismatch");
static_assert(offsetof(AMEBOBNPBFO, LDGPPIAJCJL) == 0x20, "AMEBOBNPBFO.LDGPPIAJCJL offset mismatch");
static_assert(offsetof(AMEBOBNPBFO, JINCLONCKOD) == 0x21, "AMEBOBNPBFO.JINCLONCKOD offset mismatch");
UNITYSDK_DIAG_POP
