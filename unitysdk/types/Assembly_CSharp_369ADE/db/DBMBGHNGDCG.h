#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBMBGHNGDCG_CTOR_OFFSET UNITYSDK_OFFSET(0xF8492D0)
#define DBMBGHNGDCG_OAAKNEJFBPJ_OFFSET UNITYSDK_OFFSET(0xF8492C0)
#define DBMBGHNGDCG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF8495B0)
#define DBMBGHNGDCG_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0xF849650)
#define DBMBGHNGDCG_BLIFBCCOCBG_OFFSET UNITYSDK_OFFSET(0xF8496F0)
#define DBMBGHNGDCG_EMPOHEAAGEM_OFFSET UNITYSDK_OFFSET(0xF849740)
#define DBMBGHNGDCG_LNPEPBEIABL_OFFSET UNITYSDK_OFFSET(0xF849870)
#define DBMBGHNGDCG_CNHNHPCLBGE_OFFSET UNITYSDK_OFFSET(0xF849B80)
#define DBMBGHNGDCG_CLEAR_OFFSET UNITYSDK_OFFSET(0xF849D00)
#define DBMBGHNGDCG_DJJCENLOFNL_OFFSET UNITYSDK_OFFSET(0xF849D70)
#define DBMBGHNGDCG_FADMCAOKNEP_OFFSET UNITYSDK_OFFSET(0xF849E80)
#define DBMBGHNGDCG_IGDIEBODAAH_OFFSET UNITYSDK_OFFSET(0xF849FA0)

namespace offsets {
struct DBMBGHNGDCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77292u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEPMBKBLIFC = 0x10u;
    static constexpr ::std::size_t kField_JBBMEJIJPBP = 0x18u;
    static constexpr ::std::size_t kField_FDEBDPJFENF = 0x20u;
    static constexpr ::std::size_t kField_GKPMBHHPEGF = 0x28u;
    static constexpr ::std::size_t kField_JBAMGBLGEBJ = 0x30u;
    static constexpr ::std::size_t kField_IEHCJNFHECG = 0x38u;
    static constexpr ::std::size_t kField_NCOHMMFINEA = 0x40u;
    static constexpr ::std::size_t kField_NHOEBAPIGKM = 0x48u;
    static constexpr ::std::size_t kField_FPKJNLHKFKK = 0x50u;
    static constexpr ::std::size_t kField_IGCOEIBEFDN = 0x58u;
    static constexpr ::std::size_t kField_FPHJGLPPBOP = 0x60u;
    static constexpr ::std::size_t kField_GELDIDBCHCC = 0x68u;
    static constexpr ::std::size_t kField_CLHOBDAOMIJ = 0x70u;
    static constexpr ::std::size_t kField_OECIKJPPOOO = 0x78u;
    static constexpr ::std::size_t kField_NFPCBMCGFDD = 0x80u;
    static constexpr ::std::size_t kField_PHIDMHJOJHE = 0x88u;
    static constexpr ::std::size_t kField_PBNONFEOHLD = 0x90u;
    static constexpr ::std::size_t kField_FCFLPEKEFBD = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8492D0u;
    static constexpr ::std::uintptr_t kRva_OAAKNEJFBPJ = 0xF8492C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF8495B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0xF849650u;
    static constexpr ::std::uintptr_t kRva_BLIFBCCOCBG = 0xF8496F0u;
    static constexpr ::std::uintptr_t kRva_EMPOHEAAGEM = 0xF849740u;
    static constexpr ::std::uintptr_t kRva_LNPEPBEIABL = 0xF849870u;
    static constexpr ::std::uintptr_t kRva_CNHNHPCLBGE = 0xF849B80u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF849D00u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_DJJCENLOFNL = 0xF849D70u;
    static constexpr ::std::uintptr_t kRva_FADMCAOKNEP = 0xF849E80u;
    static constexpr ::std::uintptr_t kRva_IGDIEBODAAH = 0xF849FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBMBGHNGDCG_TypeDefinitionIndex = 77292u;
#pragma pack(push, 1)
class DBMBGHNGDCG : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Single>* JEPMBKBLIFC; // 0x10
    ::RPG::GameCore::LodConfig* JBBMEJIJPBP; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* FDEBDPJFENF; // 0x20
    ::Il2CppList<::System::UInt64>* GKPMBHHPEGF; // 0x28
    ::UnityEngine::RPGPointCloudGrassBlockData* JBAMGBLGEBJ; // 0x30
    ::UnityEngine::RPGDensityMapGrassBlock* IEHCJNFHECG; // 0x38
    ::Il2CppList<::System::Byte>* NCOHMMFINEA; // 0x40
    ::UnityEngine::RPGPointCloudGrassBlock* NHOEBAPIGKM; // 0x48
    ::Il2CppList<::UnityEngine::GameObject*>* FPKJNLHKFKK; // 0x50
    ::Il2CppList<::UnityEngine::GameObject*>* IGCOEIBEFDN; // 0x58
    ::Il2CppList<::System::String*>* FPHJGLPPBOP; // 0x60
    ::Il2CppList<::System::String*>* GELDIDBCHCC; // 0x68
    ::UnityEngine::RPGDensityMapGrassBlockData* CLHOBDAOMIJ; // 0x70
    ::Il2CppList<::System::UInt32>* OECIKJPPOOO; // 0x78
    ::LJFHKAJPFNE* NFPCBMCGFDD; // 0x80
    ::Il2CppList<::System::UInt32>* PHIDMHJOJHE; // 0x88
    ::RPG::GameCore::StageLodMapConfig* PBNONFEOHLD; // 0x90
    ::System::Byte FCFLPEKEFBD; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8492D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAAKNEJFBPJ = ::Il2CppList<::System::UInt64>* (*)(void*, const ::MethodInfo*);
    struct Hook_OAAKNEJFBPJ { static constexpr ::std::uintptr_t rva = 0xF8492C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAAKNEJFBPJ"; using Fn = Fn_OAAKNEJFBPJ; };
    ::Il2CppList<::System::UInt64>* OAAKNEJFBPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_OAAKNEJFBPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt64>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_OAAKNEJFBPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::LJFHKAJPFNE*, ::UnityEngine::RPGPointCloudGrassBlock*, ::UnityEngine::RPGPointCloudGrassBlockData*, ::RPG::GameCore::LodConfig*, ::RPG::GameCore::StageLodMapConfig*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF8495B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::LJFHKAJPFNE* a1, ::UnityEngine::RPGPointCloudGrassBlock* a2, ::UnityEngine::RPGPointCloudGrassBlockData* a3, ::RPG::GameCore::LodConfig* a4, ::RPG::GameCore::StageLodMapConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, ::UnityEngine::RPGPointCloudGrassBlock*, ::UnityEngine::RPGPointCloudGrassBlockData*, ::RPG::GameCore::LodConfig*, ::RPG::GameCore::StageLodMapConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::LJFHKAJPFNE*, ::UnityEngine::RPGDensityMapGrassBlock*, ::UnityEngine::RPGDensityMapGrassBlockData*, ::RPG::GameCore::LodConfig*, ::RPG::GameCore::StageLodMapConfig*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0xF849650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::LJFHKAJPFNE* a1, ::UnityEngine::RPGDensityMapGrassBlock* a2, ::UnityEngine::RPGDensityMapGrassBlockData* a3, ::RPG::GameCore::LodConfig* a4, ::RPG::GameCore::StageLodMapConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, ::UnityEngine::RPGDensityMapGrassBlock*, ::UnityEngine::RPGDensityMapGrassBlockData*, ::RPG::GameCore::LodConfig*, ::RPG::GameCore::StageLodMapConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BLIFBCCOCBG = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_BLIFBCCOCBG { static constexpr ::std::uintptr_t rva = 0xF8496F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLIFBCCOCBG"; using Fn = Fn_BLIFBCCOCBG; };
    ::System::Void BLIFBCCOCBG(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_BLIFBCCOCBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_BLIFBCCOCBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMPOHEAAGEM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EMPOHEAAGEM { static constexpr ::std::uintptr_t rva = 0xF849740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPOHEAAGEM"; using Fn = Fn_EMPOHEAAGEM; };
    ::System::Boolean EMPOHEAAGEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_EMPOHEAAGEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_EMPOHEAAGEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNPEPBEIABL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNPEPBEIABL { static constexpr ::std::uintptr_t rva = 0xF849870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNPEPBEIABL"; using Fn = Fn_LNPEPBEIABL; };
    ::System::Void LNPEPBEIABL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_LNPEPBEIABL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_LNPEPBEIABL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNHNHPCLBGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNHNHPCLBGE { static constexpr ::std::uintptr_t rva = 0xF849B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNHNHPCLBGE"; using Fn = Fn_CNHNHPCLBGE; };
    ::System::Void CNHNHPCLBGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_CNHNHPCLBGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_CNHNHPCLBGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF849D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DJJCENLOFNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJJCENLOFNL { static constexpr ::std::uintptr_t rva = 0xF849D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJCENLOFNL"; using Fn = Fn_DJJCENLOFNL; };
    ::System::Void DJJCENLOFNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_DJJCENLOFNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_DJJCENLOFNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FADMCAOKNEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FADMCAOKNEP { static constexpr ::std::uintptr_t rva = 0xF849E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FADMCAOKNEP"; using Fn = Fn_FADMCAOKNEP; };
    ::System::Void FADMCAOKNEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_FADMCAOKNEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_FADMCAOKNEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGDIEBODAAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGDIEBODAAH { static constexpr ::std::uintptr_t rva = 0xF849FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGDIEBODAAH"; using Fn = Fn_IGDIEBODAAH; };
    ::System::Void IGDIEBODAAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMBGHNGDCG_IGDIEBODAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMBGHNGDCG_IGDIEBODAAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBMBGHNGDCG) == 0xA0, "DBMBGHNGDCG size mismatch");
static_assert(offsetof(DBMBGHNGDCG, JEPMBKBLIFC) == 0x10, "DBMBGHNGDCG.JEPMBKBLIFC offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, JBBMEJIJPBP) == 0x18, "DBMBGHNGDCG.JBBMEJIJPBP offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, FDEBDPJFENF) == 0x20, "DBMBGHNGDCG.FDEBDPJFENF offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, GKPMBHHPEGF) == 0x28, "DBMBGHNGDCG.GKPMBHHPEGF offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, JBAMGBLGEBJ) == 0x30, "DBMBGHNGDCG.JBAMGBLGEBJ offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, IEHCJNFHECG) == 0x38, "DBMBGHNGDCG.IEHCJNFHECG offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, NCOHMMFINEA) == 0x40, "DBMBGHNGDCG.NCOHMMFINEA offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, NHOEBAPIGKM) == 0x48, "DBMBGHNGDCG.NHOEBAPIGKM offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, FPKJNLHKFKK) == 0x50, "DBMBGHNGDCG.FPKJNLHKFKK offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, IGCOEIBEFDN) == 0x58, "DBMBGHNGDCG.IGCOEIBEFDN offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, FPHJGLPPBOP) == 0x60, "DBMBGHNGDCG.FPHJGLPPBOP offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, GELDIDBCHCC) == 0x68, "DBMBGHNGDCG.GELDIDBCHCC offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, CLHOBDAOMIJ) == 0x70, "DBMBGHNGDCG.CLHOBDAOMIJ offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, OECIKJPPOOO) == 0x78, "DBMBGHNGDCG.OECIKJPPOOO offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, NFPCBMCGFDD) == 0x80, "DBMBGHNGDCG.NFPCBMCGFDD offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, PHIDMHJOJHE) == 0x88, "DBMBGHNGDCG.PHIDMHJOJHE offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, PBNONFEOHLD) == 0x90, "DBMBGHNGDCG.PBNONFEOHLD offset mismatch");
static_assert(offsetof(DBMBGHNGDCG, FCFLPEKEFBD) == 0x98, "DBMBGHNGDCG.FCFLPEKEFBD offset mismatch");
UNITYSDK_DIAG_POP
