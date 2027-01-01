#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"

#define LNFLPOLMCIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E918730)
#define LNFLPOLMCIF_KPILFMLFLLM_OFFSET UNITYSDK_OFFSET(0x1E9187D0)
#define LNFLPOLMCIF_CNPJCKEGABJ_OFFSET UNITYSDK_OFFSET(0x1E918990)
#define LNFLPOLMCIF_ONDHMHPEIFK_OFFSET UNITYSDK_OFFSET(0x1E918D40)
#define LNFLPOLMCIF_IMJNDLKKLEO_OFFSET UNITYSDK_OFFSET(0x1E918FF0)
#define LNFLPOLMCIF_LGAMLHCBELG_OFFSET UNITYSDK_OFFSET(0x1E9196A0)
#define LNFLPOLMCIF_AMFPGKECAKE_OFFSET UNITYSDK_OFFSET(0x1E9197E0)
#define LNFLPOLMCIF_ELGMKLNBBKH_OFFSET UNITYSDK_OFFSET(0x1E919B20)
#define LNFLPOLMCIF_IKMKOJIKCPC_OFFSET UNITYSDK_OFFSET(0x1E919DF0)
#define LNFLPOLMCIF_HODPCKAAGGN_OFFSET UNITYSDK_OFFSET(0x1E919F70)
#define LNFLPOLMCIF_OHNIGCLLONB_OFFSET UNITYSDK_OFFSET(0x1E91A5A0)
#define LNFLPOLMCIF_LKDMAAHLPBI_OFFSET UNITYSDK_OFFSET(0x1E91A7B0)
#define LNFLPOLMCIF_HOGGAEBPJGO_OFFSET UNITYSDK_OFFSET(0x1E91A850)

namespace offsets {
struct LNFLPOLMCIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44003u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x18u;
    static constexpr ::std::size_t kField_AMHBPICEDKN = 0x20u;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x28u;
    static constexpr ::std::size_t kField_PICDDDKCMGP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E918730u;
    static constexpr ::std::uintptr_t kRva_KPILFMLFLLM = 0x1E9187D0u;
    static constexpr ::std::uintptr_t kRva_CNPJCKEGABJ = 0x1E918990u;
    static constexpr ::std::uintptr_t kRva_ONDHMHPEIFK = 0x1E918D40u;
    static constexpr ::std::uintptr_t kRva_IMJNDLKKLEO = 0x1E918FF0u;
    static constexpr ::std::uintptr_t kRva_LGAMLHCBELG = 0x1E9196A0u;
    static constexpr ::std::uintptr_t kRva_AMFPGKECAKE = 0x1E9197E0u;
    static constexpr ::std::uintptr_t kRva_ELGMKLNBBKH = 0x1E919B20u;
    static constexpr ::std::uintptr_t kRva_IKMKOJIKCPC = 0x1E919DF0u;
    static constexpr ::std::uintptr_t kRva_HODPCKAAGGN = 0x1E919F70u;
    static constexpr ::std::uintptr_t kRva_OHNIGCLLONB = 0x1E91A5A0u;
    static constexpr ::std::uintptr_t kRva_LKDMAAHLPBI = 0x1E91A7B0u;
    static constexpr ::std::uintptr_t kRva_HOGGAEBPJGO = 0x1E91A850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNFLPOLMCIF_TypeDefinitionIndex = 44003u;
#pragma pack(push, 1)
class LNFLPOLMCIF : public ::HLFHMKMJNPK {
public:
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x18
    ::System::Random* AMHBPICEDKN; // 0x20
    ::OAFCCICMILM* CKJLAAOFGCC; // 0x28
    ::System::Int32 PICDDDKCMGP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E918730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPILFMLFLLM = ::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, const ::MethodInfo*);
    struct Hook_KPILFMLFLLM { static constexpr ::std::uintptr_t rva = 0x1E9187D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPILFMLFLLM"; using Fn = Fn_KPILFMLFLLM; };
    ::KHPOKIKCOFO* KPILFMLFLLM(::MMLNKGHJCJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_KPILFMLFLLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_KPILFMLFLLM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNPJCKEGABJ = ::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, const ::MethodInfo*);
    struct Hook_CNPJCKEGABJ { static constexpr ::std::uintptr_t rva = 0x1E918990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPJCKEGABJ"; using Fn = Fn_CNPJCKEGABJ; };
    ::KHPOKIKCOFO* CNPJCKEGABJ(::MMLNKGHJCJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_CNPJCKEGABJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_CNPJCKEGABJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONDHMHPEIFK = ::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, const ::MethodInfo*);
    struct Hook_ONDHMHPEIFK { static constexpr ::std::uintptr_t rva = 0x1E918D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDHMHPEIFK"; using Fn = Fn_ONDHMHPEIFK; };
    ::KHPOKIKCOFO* ONDHMHPEIFK(::MMLNKGHJCJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_ONDHMHPEIFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_ONDHMHPEIFK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMJNDLKKLEO = ::KHPOKIKCOFO* (*)(void*, ::KHPOKIKCOFO*, ::MMLNKGHJCJK*, ::RPG::Client::LittleGame::PlacementConfig*, const ::MethodInfo*);
    struct Hook_IMJNDLKKLEO { static constexpr ::std::uintptr_t rva = 0x1E918FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJNDLKKLEO"; using Fn = Fn_IMJNDLKKLEO; };
    ::KHPOKIKCOFO* IMJNDLKKLEO(::KHPOKIKCOFO* a1, ::MMLNKGHJCJK* a2, ::RPG::Client::LittleGame::PlacementConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_IMJNDLKKLEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::KHPOKIKCOFO*, ::MMLNKGHJCJK*, ::RPG::Client::LittleGame::PlacementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_IMJNDLKKLEO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LGAMLHCBELG = ::KHPOKIKCOFO* (*)(void*, ::KHPOKIKCOFO*, ::RPG::Client::LittleGame::PlacementConfig*, const ::MethodInfo*);
    struct Hook_LGAMLHCBELG { static constexpr ::std::uintptr_t rva = 0x1E9196A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAMLHCBELG"; using Fn = Fn_LGAMLHCBELG; };
    ::KHPOKIKCOFO* LGAMLHCBELG(::KHPOKIKCOFO* a1, ::RPG::Client::LittleGame::PlacementConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_LGAMLHCBELG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::KHPOKIKCOFO*, ::RPG::Client::LittleGame::PlacementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_LGAMLHCBELG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMFPGKECAKE = ::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_AMFPGKECAKE { static constexpr ::std::uintptr_t rva = 0x1E9197E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMFPGKECAKE"; using Fn = Fn_AMFPGKECAKE; };
    ::KHPOKIKCOFO* AMFPGKECAKE(::MMLNKGHJCJK* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_AMFPGKECAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_AMFPGKECAKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ELGMKLNBBKH = ::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ELGMKLNBBKH { static constexpr ::std::uintptr_t rva = 0x1E919B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELGMKLNBBKH"; using Fn = Fn_ELGMKLNBBKH; };
    ::KHPOKIKCOFO* ELGMKLNBBKH(::MMLNKGHJCJK* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_ELGMKLNBBKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_ELGMKLNBBKH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKMKOJIKCPC = ::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, const ::MethodInfo*);
    struct Hook_IKMKOJIKCPC { static constexpr ::std::uintptr_t rva = 0x1E919DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMKOJIKCPC"; using Fn = Fn_IKMKOJIKCPC; };
    ::KHPOKIKCOFO* IKMKOJIKCPC(::MMLNKGHJCJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_IKMKOJIKCPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_IKMKOJIKCPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HODPCKAAGGN = ::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_HODPCKAAGGN { static constexpr ::std::uintptr_t rva = 0x1E919F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HODPCKAAGGN"; using Fn = Fn_HODPCKAAGGN; };
    ::KHPOKIKCOFO* HODPCKAAGGN(::MMLNKGHJCJK* a1, ::KHPOKIKCOFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_HODPCKAAGGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_HODPCKAAGGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHNIGCLLONB = ::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, const ::MethodInfo*);
    struct Hook_OHNIGCLLONB { static constexpr ::std::uintptr_t rva = 0x1E91A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHNIGCLLONB"; using Fn = Fn_OHNIGCLLONB; };
    ::KHPOKIKCOFO* OHNIGCLLONB(::MMLNKGHJCJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_OHNIGCLLONB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::MMLNKGHJCJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_OHNIGCLLONB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKDMAAHLPBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKDMAAHLPBI { static constexpr ::std::uintptr_t rva = 0x1E91A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKDMAAHLPBI"; using Fn = Fn_LKDMAAHLPBI; };
    ::System::Void LKDMAAHLPBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_LKDMAAHLPBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_LKDMAAHLPBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOGGAEBPJGO = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_HOGGAEBPJGO { static constexpr ::std::uintptr_t rva = 0x1E91A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGGAEBPJGO"; using Fn = Fn_HOGGAEBPJGO; };
    ::System::Void HOGGAEBPJGO(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFLPOLMCIF_HOGGAEBPJGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFLPOLMCIF_HOGGAEBPJGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNFLPOLMCIF) == 0x38, "LNFLPOLMCIF size mismatch");
static_assert(offsetof(LNFLPOLMCIF, MBKIEFPKECG) == 0x18, "LNFLPOLMCIF.MBKIEFPKECG offset mismatch");
static_assert(offsetof(LNFLPOLMCIF, AMHBPICEDKN) == 0x20, "LNFLPOLMCIF.AMHBPICEDKN offset mismatch");
static_assert(offsetof(LNFLPOLMCIF, CKJLAAOFGCC) == 0x28, "LNFLPOLMCIF.CKJLAAOFGCC offset mismatch");
static_assert(offsetof(LNFLPOLMCIF, PICDDDKCMGP) == 0x30, "LNFLPOLMCIF.PICDDDKCMGP offset mismatch");
UNITYSDK_DIAG_POP
