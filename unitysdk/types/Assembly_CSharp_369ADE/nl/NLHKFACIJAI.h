#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"

#define NLHKFACIJAI_CTOR_OFFSET UNITYSDK_OFFSET(0xCD08B20)
#define NLHKFACIJAI_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xCD06D90)
#define NLHKFACIJAI_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xCD07030)
#define NLHKFACIJAI_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0xCD07560)
#define NLHKFACIJAI_GNLKPJHAKHM_OFFSET UNITYSDK_OFFSET(0xCD077E0)
#define NLHKFACIJAI_BMEDNBHJKLE_OFFSET UNITYSDK_OFFSET(0xCD07830)
#define NLHKFACIJAI_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0xCD06DE0)
#define NLHKFACIJAI_INPELANNKOB_OFFSET UNITYSDK_OFFSET(0xCD078E0)
#define NLHKFACIJAI_ONOHJGANCDG_OFFSET UNITYSDK_OFFSET(0xCD07980)
#define NLHKFACIJAI_CNLBHDKLKKP_OFFSET UNITYSDK_OFFSET(0xCD07AF0)
#define NLHKFACIJAI_EBFFJGDLGEJ_OFFSET UNITYSDK_OFFSET(0xCD07B60)
#define NLHKFACIJAI_NEMPHIMKFLI_OFFSET UNITYSDK_OFFSET(0xCD07100)
#define NLHKFACIJAI_MDPJCBAHBNH_OFFSET UNITYSDK_OFFSET(0xCD085B0)
#define NLHKFACIJAI_FOPCDNECDFE_OFFSET UNITYSDK_OFFSET(0xCD076F0)
#define NLHKFACIJAI_CKFIKJMDAKH_OFFSET UNITYSDK_OFFSET(0xCD07D00)
#define NLHKFACIJAI_OOLPLDKLPIG_OFFSET UNITYSDK_OFFSET(0xCD088C0)
#define NLHKFACIJAI_CCHMKLNPHHN_OFFSET UNITYSDK_OFFSET(0xCD081F0)
#define NLHKFACIJAI_OBACCOINDLC_OFFSET UNITYSDK_OFFSET(0xCD089F0)
#define NLHKFACIJAI_ONAOHDOJFCM_OFFSET UNITYSDK_OFFSET(0xCD07220)
#define NLHKFACIJAI_DCNBLEDBPCI_OFFSET UNITYSDK_OFFSET(0xCD07760)
#define NLHKFACIJAI_FAJODCDBMPD_OFFSET UNITYSDK_OFFSET(0xCD07CC0)

namespace offsets {
struct NLHKFACIJAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62114u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CACFPPEPAPB = 0x20u;
    static constexpr ::std::size_t kField_JNFBBPDCOKH = 0x28u;
    static constexpr ::std::size_t kField_FJMFKJEIOIO = 0x2Cu;
    static constexpr ::std::size_t kField_MNGPPIDHNPI = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD08B20u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xCD06D90u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xCD07030u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0xCD07560u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GNLKPJHAKHM = 0xCD077E0u;
    static constexpr int kSlot_GNLKPJHAKHM = 8;
    static constexpr ::std::uintptr_t kRva_BMEDNBHJKLE = 0xCD07830u;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0xCD06DE0u;
    static constexpr ::std::uintptr_t kRva_INPELANNKOB = 0xCD078E0u;
    static constexpr ::std::uintptr_t kRva_ONOHJGANCDG = 0xCD07980u;
    static constexpr ::std::uintptr_t kRva_CNLBHDKLKKP = 0xCD07AF0u;
    static constexpr ::std::uintptr_t kRva_EBFFJGDLGEJ = 0xCD07B60u;
    static constexpr ::std::uintptr_t kRva_NEMPHIMKFLI = 0xCD07100u;
    static constexpr ::std::uintptr_t kRva_MDPJCBAHBNH = 0xCD085B0u;
    static constexpr ::std::uintptr_t kRva_FOPCDNECDFE = 0xCD076F0u;
    static constexpr ::std::uintptr_t kRva_CKFIKJMDAKH = 0xCD07D00u;
    static constexpr ::std::uintptr_t kRva_OOLPLDKLPIG = 0xCD088C0u;
    static constexpr ::std::uintptr_t kRva_CCHMKLNPHHN = 0xCD081F0u;
    static constexpr ::std::uintptr_t kRva_OBACCOINDLC = 0xCD089F0u;
    static constexpr ::std::uintptr_t kRva_ONAOHDOJFCM = 0xCD07220u;
    static constexpr ::std::uintptr_t kRva_DCNBLEDBPCI = 0xCD07760u;
    static constexpr ::std::uintptr_t kRva_FAJODCDBMPD = 0xCD07CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLHKFACIJAI_TypeDefinitionIndex = 62114u;
#pragma pack(push, 1)
class NLHKFACIJAI : public ::LJKHPOHKIIF {
public:
    using FFGPDKEBLIN = ::NLHKFACIJAI__FFGPDKEBLIN;
    ::System::String* CACFPPEPAPB; // 0x20
    ::RPG::GameCore::StageType JNFBBPDCOKH; // 0x28
    ::System::Boolean FJMFKJEIOIO; // 0x2C
    ::System::Boolean MNGPPIDHNPI; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD08B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xCD06D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xCD07030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0xCD07560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNLKPJHAKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLKPJHAKHM { static constexpr ::std::uintptr_t rva = 0xCD077E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNLKPJHAKHM"; using Fn = Fn_GNLKPJHAKHM; };
    ::System::Void GNLKPJHAKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_GNLKPJHAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_GNLKPJHAKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNLKPJHAKHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BMEDNBHJKLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMEDNBHJKLE { static constexpr ::std::uintptr_t rva = 0xCD07830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEDNBHJKLE"; using Fn = Fn_BMEDNBHJKLE; };
    ::System::Void BMEDNBHJKLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_BMEDNBHJKLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_BMEDNBHJKLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0xCD06DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INPELANNKOB = ::System::Boolean (*)(void*, ::MEAECMOABPE**, const ::MethodInfo*);
    struct Hook_INPELANNKOB { static constexpr ::std::uintptr_t rva = 0xCD078E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPELANNKOB"; using Fn = Fn_INPELANNKOB; };
    ::System::Boolean INPELANNKOB(::MEAECMOABPE** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_INPELANNKOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MEAECMOABPE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_INPELANNKOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONOHJGANCDG = ::System::Boolean (*)(void*, ::AKBLDMICKEL**, const ::MethodInfo*);
    struct Hook_ONOHJGANCDG { static constexpr ::std::uintptr_t rva = 0xCD07980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONOHJGANCDG"; using Fn = Fn_ONOHJGANCDG; };
    ::System::Boolean ONOHJGANCDG(::AKBLDMICKEL** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_ONOHJGANCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AKBLDMICKEL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_ONOHJGANCDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNLBHDKLKKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNLBHDKLKKP { static constexpr ::std::uintptr_t rva = 0xCD07AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLBHDKLKKP"; using Fn = Fn_CNLBHDKLKKP; };
    ::System::Void CNLBHDKLKKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_CNLBHDKLKKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_CNLBHDKLKKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBFFJGDLGEJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBFFJGDLGEJ { static constexpr ::std::uintptr_t rva = 0xCD07B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBFFJGDLGEJ"; using Fn = Fn_EBFFJGDLGEJ; };
    ::System::Boolean EBFFJGDLGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_EBFFJGDLGEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_EBFFJGDLGEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEMPHIMKFLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEMPHIMKFLI { static constexpr ::std::uintptr_t rva = 0xCD07100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMPHIMKFLI"; using Fn = Fn_NEMPHIMKFLI; };
    ::System::Void NEMPHIMKFLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_NEMPHIMKFLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_NEMPHIMKFLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDPJCBAHBNH = ::System::Void (*)(void*, ::MEAECMOABPE*, const ::MethodInfo*);
    struct Hook_MDPJCBAHBNH { static constexpr ::std::uintptr_t rva = 0xCD085B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPJCBAHBNH"; using Fn = Fn_MDPJCBAHBNH; };
    ::System::Void MDPJCBAHBNH(::MEAECMOABPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_MDPJCBAHBNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEAECMOABPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_MDPJCBAHBNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOPCDNECDFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOPCDNECDFE { static constexpr ::std::uintptr_t rva = 0xCD076F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPCDNECDFE"; using Fn = Fn_FOPCDNECDFE; };
    ::System::Void FOPCDNECDFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_FOPCDNECDFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_FOPCDNECDFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKFIKJMDAKH = ::System::Void (*)(void*, ::MEAECMOABPE*, const ::MethodInfo*);
    struct Hook_CKFIKJMDAKH { static constexpr ::std::uintptr_t rva = 0xCD07D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFIKJMDAKH"; using Fn = Fn_CKFIKJMDAKH; };
    ::System::Void CKFIKJMDAKH(::MEAECMOABPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_CKFIKJMDAKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEAECMOABPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_CKFIKJMDAKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOLPLDKLPIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OOLPLDKLPIG { static constexpr ::std::uintptr_t rva = 0xCD088C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOLPLDKLPIG"; using Fn = Fn_OOLPLDKLPIG; };
    ::System::Boolean OOLPLDKLPIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_OOLPLDKLPIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_OOLPLDKLPIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCHMKLNPHHN = ::System::Void (*)(void*, ::MEAECMOABPE*, const ::MethodInfo*);
    struct Hook_CCHMKLNPHHN { static constexpr ::std::uintptr_t rva = 0xCD081F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCHMKLNPHHN"; using Fn = Fn_CCHMKLNPHHN; };
    ::System::Void CCHMKLNPHHN(::MEAECMOABPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_CCHMKLNPHHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEAECMOABPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_CCHMKLNPHHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBACCOINDLC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBACCOINDLC { static constexpr ::std::uintptr_t rva = 0xCD089F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBACCOINDLC"; using Fn = Fn_OBACCOINDLC; };
    ::System::Void OBACCOINDLC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_OBACCOINDLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_OBACCOINDLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONAOHDOJFCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONAOHDOJFCM { static constexpr ::std::uintptr_t rva = 0xCD07220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONAOHDOJFCM"; using Fn = Fn_ONAOHDOJFCM; };
    ::System::Void ONAOHDOJFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_ONAOHDOJFCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_ONAOHDOJFCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCNBLEDBPCI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DCNBLEDBPCI { static constexpr ::std::uintptr_t rva = 0xCD07760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCNBLEDBPCI"; using Fn = Fn_DCNBLEDBPCI; };
    ::System::Void DCNBLEDBPCI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_DCNBLEDBPCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_DCNBLEDBPCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAJODCDBMPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAJODCDBMPD { static constexpr ::std::uintptr_t rva = 0xCD07CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAJODCDBMPD"; using Fn = Fn_FAJODCDBMPD; };
    ::System::Void FAJODCDBMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHKFACIJAI_FAJODCDBMPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHKFACIJAI_FAJODCDBMPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLHKFACIJAI) == 0x30, "NLHKFACIJAI size mismatch");
static_assert(offsetof(NLHKFACIJAI, CACFPPEPAPB) == 0x20, "NLHKFACIJAI.CACFPPEPAPB offset mismatch");
static_assert(offsetof(NLHKFACIJAI, JNFBBPDCOKH) == 0x28, "NLHKFACIJAI.JNFBBPDCOKH offset mismatch");
static_assert(offsetof(NLHKFACIJAI, FJMFKJEIOIO) == 0x2C, "NLHKFACIJAI.FJMFKJEIOIO offset mismatch");
static_assert(offsetof(NLHKFACIJAI, MNGPPIDHNPI) == 0x2D, "NLHKFACIJAI.MNGPPIDHNPI offset mismatch");
UNITYSDK_DIAG_POP
