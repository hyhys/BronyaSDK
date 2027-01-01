#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oe/OEAMAMLDKFC.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

#define CLODDBDCHBG_CTOR_OFFSET UNITYSDK_OFFSET(0xED687C0)
#define CLODDBDCHBG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xED65D60)
#define CLODDBDCHBG_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xED65DB0)
#define CLODDBDCHBG_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xED66510)
#define CLODDBDCHBG_GJEJEEAOFID_OFFSET UNITYSDK_OFFSET(0xED66960)
#define CLODDBDCHBG_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0xED669C0)
#define CLODDBDCHBG_IOBMAEKOCLG_OFFSET UNITYSDK_OFFSET(0xED66A40)
#define CLODDBDCHBG_LFIFIEGFMOM_OFFSET UNITYSDK_OFFSET(0xED66B00)
#define CLODDBDCHBG_NJCMDMFEHLE_OFFSET UNITYSDK_OFFSET(0xED67000)
#define CLODDBDCHBG_HPGNIJLFLHO_OFFSET UNITYSDK_OFFSET(0xED67840)
#define CLODDBDCHBG_ONNIPGJJEEP_OFFSET UNITYSDK_OFFSET(0xED68670)
#define CLODDBDCHBG_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xED68780)
#define CLODDBDCHBG_LDJDINLKGEO_OFFSET UNITYSDK_OFFSET(0xED68790)
#define CLODDBDCHBG_KFIBFFMNKAK_OFFSET UNITYSDK_OFFSET(0xED687A0)
#define CLODDBDCHBG_EKDDGABODCO_OFFSET UNITYSDK_OFFSET(0xED687B0)

namespace offsets {
struct CLODDBDCHBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80580u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED687C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xED65D60u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xED65DB0u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xED66510u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_GJEJEEAOFID = 0xED66960u;
    static constexpr int kSlot_GJEJEEAOFID = 19;
    static constexpr ::std::uintptr_t kRva_HBJBCBJAHOJ = 0xED669C0u;
    static constexpr int kSlot_HBJBCBJAHOJ = 15;
    static constexpr ::std::uintptr_t kRva_IOBMAEKOCLG = 0xED66A40u;
    static constexpr int kSlot_IOBMAEKOCLG = 17;
    static constexpr ::std::uintptr_t kRva_LFIFIEGFMOM = 0xED66B00u;
    static constexpr int kSlot_LFIFIEGFMOM = 18;
    static constexpr ::std::uintptr_t kRva_NJCMDMFEHLE = 0xED67000u;
    static constexpr int kSlot_NJCMDMFEHLE = 20;
    static constexpr ::std::uintptr_t kRva_HPGNIJLFLHO = 0xED67840u;
    static constexpr ::std::uintptr_t kRva_ONNIPGJJEEP = 0xED68670u;
    static constexpr int kSlot_ONNIPGJJEEP = 21;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xED68780u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_LDJDINLKGEO = 0xED68790u;
    static constexpr int kSlot_LDJDINLKGEO = 44;
    static constexpr ::std::uintptr_t kRva_KFIBFFMNKAK = 0xED687A0u;
    static constexpr int kSlot_KFIBFFMNKAK = 41;
    static constexpr ::std::uintptr_t kRva_EKDDGABODCO = 0xED687B0u;
    static constexpr int kSlot_EKDDGABODCO = 42;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLODDBDCHBG_TypeDefinitionIndex = 80580u;
#pragma pack(push, 1)
class CLODDBDCHBG : public ::OEAMAMLDKFC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED687C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xED65D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xED65DB0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xED66510u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_GJEJEEAOFID = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_GJEJEEAOFID { static constexpr ::std::uintptr_t rva = 0xED66960u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GJEJEEAOFID"; using Fn = Fn_GJEJEEAOFID; };
    ::System::Void GJEJEEAOFID(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_GJEJEEAOFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_GJEJEEAOFID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GJEJEEAOFID(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_HBJBCBJAHOJ = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBJBCBJAHOJ { static constexpr ::std::uintptr_t rva = 0xED669C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HBJBCBJAHOJ"; using Fn = Fn_HBJBCBJAHOJ; };
    ::System::Void HBJBCBJAHOJ(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_HBJBCBJAHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_HBJBCBJAHOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HBJBCBJAHOJ(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_IOBMAEKOCLG = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_IOBMAEKOCLG { static constexpr ::std::uintptr_t rva = 0xED66A40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IOBMAEKOCLG"; using Fn = Fn_IOBMAEKOCLG; };
    ::System::Void IOBMAEKOCLG(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_IOBMAEKOCLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_IOBMAEKOCLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IOBMAEKOCLG(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_LFIFIEGFMOM = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_LFIFIEGFMOM { static constexpr ::std::uintptr_t rva = 0xED66B00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "LFIFIEGFMOM"; using Fn = Fn_LFIFIEGFMOM; };
    ::System::Void LFIFIEGFMOM(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_LFIFIEGFMOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_LFIFIEGFMOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LFIFIEGFMOM(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_NJCMDMFEHLE = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_NJCMDMFEHLE { static constexpr ::std::uintptr_t rva = 0xED67000u; static constexpr int slot = 20; static constexpr ::std::string_view name = "NJCMDMFEHLE"; using Fn = Fn_NJCMDMFEHLE; };
    ::System::Void NJCMDMFEHLE(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_NJCMDMFEHLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_NJCMDMFEHLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJCMDMFEHLE(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_HPGNIJLFLHO = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::KLNKLOMDIIC, ::RPG::Client::LittleGame::FiveDim::SurfaceBorderType, const ::MethodInfo*);
    struct Hook_HPGNIJLFLHO { static constexpr ::std::uintptr_t rva = 0xED67840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPGNIJLFLHO"; using Fn = Fn_HPGNIJLFLHO; };
    ::System::Void HPGNIJLFLHO(::HGBCMFANCOE* a1, ::KLNKLOMDIIC a2, ::RPG::Client::LittleGame::FiveDim::SurfaceBorderType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_HPGNIJLFLHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::KLNKLOMDIIC, ::RPG::Client::LittleGame::FiveDim::SurfaceBorderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_HPGNIJLFLHO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ONNIPGJJEEP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::KLNKLOMDIIC, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONNIPGJJEEP { static constexpr ::std::uintptr_t rva = 0xED68670u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ONNIPGJJEEP"; using Fn = Fn_ONNIPGJJEEP; };
    ::System::Void ONNIPGJJEEP(::HGBCMFANCOE* a1, ::KLNKLOMDIIC a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_ONNIPGJJEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::KLNKLOMDIIC, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_ONNIPGJJEEP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ONNIPGJJEEP(::HGBCMFANCOE* a1, ::KLNKLOMDIIC a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xED68780u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LDJDINLKGEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDJDINLKGEO { static constexpr ::std::uintptr_t rva = 0xED68790u; static constexpr int slot = 44; static constexpr ::std::string_view name = "LDJDINLKGEO"; using Fn = Fn_LDJDINLKGEO; };
    ::System::Boolean LDJDINLKGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_LDJDINLKGEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_LDJDINLKGEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LDJDINLKGEO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_KFIBFFMNKAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFIBFFMNKAK { static constexpr ::std::uintptr_t rva = 0xED687A0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "KFIBFFMNKAK"; using Fn = Fn_KFIBFFMNKAK; };
    ::System::Boolean KFIBFFMNKAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_KFIBFFMNKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_KFIBFFMNKAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFIBFFMNKAK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_EKDDGABODCO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EKDDGABODCO { static constexpr ::std::uintptr_t rva = 0xED687B0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "EKDDGABODCO"; using Fn = Fn_EKDDGABODCO; };
    ::System::Boolean EKDDGABODCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLODDBDCHBG_EKDDGABODCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLODDBDCHBG_EKDDGABODCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EKDDGABODCO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLODDBDCHBG) == 0xD8, "CLODDBDCHBG size mismatch");
UNITYSDK_DIAG_POP
