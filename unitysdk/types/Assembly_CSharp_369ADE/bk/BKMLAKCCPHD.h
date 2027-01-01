#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define BKMLAKCCPHD_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC98E0)
#define BKMLAKCCPHD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCAC7D30)
#define BKMLAKCCPHD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCAC7EB0)
#define BKMLAKCCPHD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCAC7F50)
#define BKMLAKCCPHD_NOFJENGOJGE_OFFSET UNITYSDK_OFFSET(0xCAC8050)
#define BKMLAKCCPHD_MAMOIBKFJOH_OFFSET UNITYSDK_OFFSET(0xCAC8150)
#define BKMLAKCCPHD_GKOJACPKGMA_OFFSET UNITYSDK_OFFSET(0xCAC8470)
#define BKMLAKCCPHD_ECJNKJFJHJA_OFFSET UNITYSDK_OFFSET(0xCAC8A50)
#define BKMLAKCCPHD_GCJECAJCFCJ_OFFSET UNITYSDK_OFFSET(0xCAC8B80)
#define BKMLAKCCPHD_GFGOJMFEEGO_OFFSET UNITYSDK_OFFSET(0xCAC8EB0)
#define BKMLAKCCPHD_ACPNHPJNCEM_OFFSET UNITYSDK_OFFSET(0xCAC8F30)
#define BKMLAKCCPHD_OMICEPNECIA_OFFSET UNITYSDK_OFFSET(0xCAC92B0)
#define BKMLAKCCPHD_FCFLAJKBODC_OFFSET UNITYSDK_OFFSET(0xCAC93D0)
#define BKMLAKCCPHD_GHKCBLAJOCE_OFFSET UNITYSDK_OFFSET(0xCAC94B0)
#define BKMLAKCCPHD_FJFCFKCABJK_OFFSET UNITYSDK_OFFSET(0xCAC9690)
#define BKMLAKCCPHD_CBCJFJIMCFP_OFFSET UNITYSDK_OFFSET(0xCAC8860)
#define BKMLAKCCPHD_MLIHJCLNNHA_OFFSET UNITYSDK_OFFSET(0xCAC91C0)
#define BKMLAKCCPHD_KBMHAHEHMJL_OFFSET UNITYSDK_OFFSET(0xCAC8920)
#define BKMLAKCCPHD_MIKGBABDBBD_OFFSET UNITYSDK_OFFSET(0xCAC8990)
#define BKMLAKCCPHD_GET_BLOCKNEW_OFFSET UNITYSDK_OFFSET(0xCAC98C0)
#define BKMLAKCCPHD_SET_BLOCKNEW_OFFSET UNITYSDK_OFFSET(0xCAC98D0)

namespace offsets {
struct BKMLAKCCPHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63239u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIFIOLGCNDO = 0x10u;
    static constexpr ::std::size_t kField_JKDEAEGLAON = 0x18u;
    static constexpr ::std::size_t kField_GPNHEDBHBHL = 0x20u;
    static constexpr ::std::size_t kField_DBLMPDKBMLH = 0x28u;
    static constexpr ::std::size_t kField_m_BlockNew_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_OCCIFHOEJMI = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAC98E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCAC7D30u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCAC7EB0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCAC7F50u;
    static constexpr ::std::uintptr_t kRva_NOFJENGOJGE = 0xCAC8050u;
    static constexpr ::std::uintptr_t kRva_MAMOIBKFJOH = 0xCAC8150u;
    static constexpr ::std::uintptr_t kRva_GKOJACPKGMA = 0xCAC8470u;
    static constexpr ::std::uintptr_t kRva_ECJNKJFJHJA = 0xCAC8A50u;
    static constexpr ::std::uintptr_t kRva_GCJECAJCFCJ = 0xCAC8B80u;
    static constexpr ::std::uintptr_t kRva_GFGOJMFEEGO = 0xCAC8EB0u;
    static constexpr ::std::uintptr_t kRva_ACPNHPJNCEM = 0xCAC8F30u;
    static constexpr ::std::uintptr_t kRva_OMICEPNECIA = 0xCAC92B0u;
    static constexpr ::std::uintptr_t kRva_FCFLAJKBODC = 0xCAC93D0u;
    static constexpr ::std::uintptr_t kRva_GHKCBLAJOCE = 0xCAC94B0u;
    static constexpr ::std::uintptr_t kRva_FJFCFKCABJK = 0xCAC9690u;
    static constexpr ::std::uintptr_t kRva_CBCJFJIMCFP = 0xCAC8860u;
    static constexpr ::std::uintptr_t kRva_MLIHJCLNNHA = 0xCAC91C0u;
    static constexpr ::std::uintptr_t kRva_KBMHAHEHMJL = 0xCAC8920u;
    static constexpr ::std::uintptr_t kRva_MIKGBABDBBD = 0xCAC8990u;
    static constexpr ::std::uintptr_t kRva_get_BlockNew = 0xCAC98C0u;
    static constexpr ::std::uintptr_t kRva_set_BlockNew = 0xCAC98D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKMLAKCCPHD_TypeDefinitionIndex = 63239u;
#pragma pack(push, 1)
class BKMLAKCCPHD : public ::Il2CppObject {
public:
    ::Il2CppObject* PIFIOLGCNDO; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*>* JKDEAEGLAON; // 0x18
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::GameCore::GameEntity*>* GPNHEDBHBHL; // 0x20
    ::RPG::GameCore::ELevelPerformanceType DBLMPDKBMLH; // 0x28
    ::System::Boolean m_BlockNew_k_u_BackingField; // 0x2C
    ::System::Boolean OCCIFHOEJMI; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAC98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BBDBABJLIIB*, ::RPG::GameCore::LevelPerformanceInitialize*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCAC7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BBDBABJLIIB* a1, ::RPG::GameCore::LevelPerformanceInitialize* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBDBABJLIIB*, ::RPG::GameCore::LevelPerformanceInitialize*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCAC7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCAC7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOFJENGOJGE = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NOFJENGOJGE { static constexpr ::std::uintptr_t rva = 0xCAC8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFJENGOJGE"; using Fn = Fn_NOFJENGOJGE; };
    ::System::Boolean NOFJENGOJGE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_NOFJENGOJGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_NOFJENGOJGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAMOIBKFJOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAMOIBKFJOH { static constexpr ::std::uintptr_t rva = 0xCAC8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMOIBKFJOH"; using Fn = Fn_MAMOIBKFJOH; };
    ::System::Void MAMOIBKFJOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_MAMOIBKFJOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_MAMOIBKFJOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKOJACPKGMA = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GKOJACPKGMA { static constexpr ::std::uintptr_t rva = 0xCAC8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOJACPKGMA"; using Fn = Fn_GKOJACPKGMA; };
    ::System::Void GKOJACPKGMA(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_GKOJACPKGMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_GKOJACPKGMA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECJNKJFJHJA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ECJNKJFJHJA { static constexpr ::std::uintptr_t rva = 0xCAC8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECJNKJFJHJA"; using Fn = Fn_ECJNKJFJHJA; };
    ::System::Void ECJNKJFJHJA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_ECJNKJFJHJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_ECJNKJFJHJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCJECAJCFCJ = ::System::Void (*)(void*, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_GCJECAJCFCJ { static constexpr ::std::uintptr_t rva = 0xCAC8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCJECAJCFCJ"; using Fn = Fn_GCJECAJCFCJ; };
    ::System::Void GCJECAJCFCJ(::RPG::GameCore::ELevelPerformanceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_GCJECAJCFCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_GCJECAJCFCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFGOJMFEEGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFGOJMFEEGO { static constexpr ::std::uintptr_t rva = 0xCAC8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFGOJMFEEGO"; using Fn = Fn_GFGOJMFEEGO; };
    ::System::Void GFGOJMFEEGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_GFGOJMFEEGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_GFGOJMFEEGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACPNHPJNCEM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACPNHPJNCEM { static constexpr ::std::uintptr_t rva = 0xCAC8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPNHPJNCEM"; using Fn = Fn_ACPNHPJNCEM; };
    ::System::Void ACPNHPJNCEM(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_ACPNHPJNCEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_ACPNHPJNCEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OMICEPNECIA = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OMICEPNECIA { static constexpr ::std::uintptr_t rva = 0xCAC92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMICEPNECIA"; using Fn = Fn_OMICEPNECIA; };
    ::System::Void OMICEPNECIA(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_OMICEPNECIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_OMICEPNECIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCFLAJKBODC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FCFLAJKBODC { static constexpr ::std::uintptr_t rva = 0xCAC93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCFLAJKBODC"; using Fn = Fn_FCFLAJKBODC; };
    ::System::Boolean FCFLAJKBODC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_FCFLAJKBODC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_FCFLAJKBODC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHKCBLAJOCE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GHKCBLAJOCE { static constexpr ::std::uintptr_t rva = 0xCAC94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHKCBLAJOCE"; using Fn = Fn_GHKCBLAJOCE; };
    ::System::Void GHKCBLAJOCE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_GHKCBLAJOCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_GHKCBLAJOCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJFCFKCABJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJFCFKCABJK { static constexpr ::std::uintptr_t rva = 0xCAC9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJFCFKCABJK"; using Fn = Fn_FJFCFKCABJK; };
    ::System::Void FJFCFKCABJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_FJFCFKCABJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_FJFCFKCABJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBCJFJIMCFP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CBCJFJIMCFP { static constexpr ::std::uintptr_t rva = 0xCAC8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBCJFJIMCFP"; using Fn = Fn_CBCJFJIMCFP; };
    ::System::Void CBCJFJIMCFP(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_CBCJFJIMCFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_CBCJFJIMCFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLIHJCLNNHA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MLIHJCLNNHA { static constexpr ::std::uintptr_t rva = 0xCAC91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLIHJCLNNHA"; using Fn = Fn_MLIHJCLNNHA; };
    ::System::Void MLIHJCLNNHA(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_MLIHJCLNNHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_MLIHJCLNNHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBMHAHEHMJL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KBMHAHEHMJL { static constexpr ::std::uintptr_t rva = 0xCAC8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBMHAHEHMJL"; using Fn = Fn_KBMHAHEHMJL; };
    ::System::Void KBMHAHEHMJL(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_KBMHAHEHMJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_KBMHAHEHMJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIKGBABDBBD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MIKGBABDBBD { static constexpr ::std::uintptr_t rva = 0xCAC8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKGBABDBBD"; using Fn = Fn_MIKGBABDBBD; };
    ::System::Void MIKGBABDBBD(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_MIKGBABDBBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_MIKGBABDBBD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BlockNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockNew { static constexpr ::std::uintptr_t rva = 0xCAC98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockNew"; using Fn = Fn_get_BlockNew; };
    ::System::Boolean get_BlockNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_GET_BLOCKNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_GET_BLOCKNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BlockNew { static constexpr ::std::uintptr_t rva = 0xCAC98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockNew"; using Fn = Fn_set_BlockNew; };
    ::System::Void set_BlockNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMLAKCCPHD_SET_BLOCKNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMLAKCCPHD_SET_BLOCKNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKMLAKCCPHD) == 0x30, "BKMLAKCCPHD size mismatch");
static_assert(offsetof(BKMLAKCCPHD, PIFIOLGCNDO) == 0x10, "BKMLAKCCPHD.PIFIOLGCNDO offset mismatch");
static_assert(offsetof(BKMLAKCCPHD, JKDEAEGLAON) == 0x18, "BKMLAKCCPHD.JKDEAEGLAON offset mismatch");
static_assert(offsetof(BKMLAKCCPHD, GPNHEDBHBHL) == 0x20, "BKMLAKCCPHD.GPNHEDBHBHL offset mismatch");
static_assert(offsetof(BKMLAKCCPHD, DBLMPDKBMLH) == 0x28, "BKMLAKCCPHD.DBLMPDKBMLH offset mismatch");
static_assert(offsetof(BKMLAKCCPHD, m_BlockNew_k_u_BackingField) == 0x2C, "BKMLAKCCPHD.m_BlockNew_k_u_BackingField offset mismatch");
static_assert(offsetof(BKMLAKCCPHD, OCCIFHOEJMI) == 0x2D, "BKMLAKCCPHD.OCCIFHOEJMI offset mismatch");
UNITYSDK_DIAG_POP
