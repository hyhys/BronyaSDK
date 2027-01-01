#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pf/PFALJMOJFCA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OOOIPIPFCDB_CTOR_OFFSET UNITYSDK_OFFSET(0xD09A550)
#define OOOIPIPFCDB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD099A40)
#define OOOIPIPFCDB_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xD099B30)
#define OOOIPIPFCDB_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xD099CE0)
#define OOOIPIPFCDB_GGCCNDAIMDF_OFFSET UNITYSDK_OFFSET(0xD099C60)
#define OOOIPIPFCDB_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0xD09A3B0)
#define OOOIPIPFCDB_GAOIPBLLGAP_OFFSET UNITYSDK_OFFSET(0xD09A440)
#define OOOIPIPFCDB_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xD09A530)
#define OOOIPIPFCDB_KFIBFFMNKAK_OFFSET UNITYSDK_OFFSET(0xD09A540)

namespace offsets {
struct OOOIPIPFCDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80542u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFFLGIHIBND = 0x110u;
    static constexpr ::std::size_t kField_IKILDBAAIGG = 0x118u;
    static constexpr ::std::size_t kField_BOHNIEIMKCA = 0x11Cu;
    static constexpr ::std::size_t kField_FMDEINDLDHP = 0x120u;
    static constexpr ::std::size_t kField_HDLNMHCIAJK = 0x12Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD09A550u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD099A40u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xD099B30u;
    static constexpr int kSlot_ICNEKGBHIHP = 13;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xD099CE0u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_GGCCNDAIMDF = 0xD099C60u;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0xD09A3B0u;
    static constexpr int kSlot_GBCHFFLMIIC = 37;
    static constexpr ::std::uintptr_t kRva_GAOIPBLLGAP = 0xD09A440u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xD09A530u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_KFIBFFMNKAK = 0xD09A540u;
    static constexpr int kSlot_KFIBFFMNKAK = 41;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOOIPIPFCDB_TypeDefinitionIndex = 80542u;
#pragma pack(push, 1)
class OOOIPIPFCDB : public ::PFALJMOJFCA {
public:
    ::RPG::GameCore::FloatCurve* AFFLGIHIBND; // 0x110
    ::System::Single IKILDBAAIGG; // 0x118
    ::System::Single BOHNIEIMKCA; // 0x11C
    ::UnityEngine::Vector3 FMDEINDLDHP; // 0x120
    ::System::Boolean HDLNMHCIAJK; // 0x12C
    ::std::uint8_t _tail_pad_0x12D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD09A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIPIPFCDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIPIPFCDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD099A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIPIPFCDB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIPIPFCDB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xD099B30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIPIPFCDB_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIPIPFCDB_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xD099CE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIPIPFCDB_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIPIPFCDB_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_GGCCNDAIMDF = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GGCCNDAIMDF { static constexpr ::std::uintptr_t rva = 0xD099C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCCNDAIMDF"; using Fn = Fn_GGCCNDAIMDF; };
    ::System::Void GGCCNDAIMDF(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIPIPFCDB_GGCCNDAIMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIPIPFCDB_GGCCNDAIMDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0xD09A3B0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIPIPFCDB_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIPIPFCDB_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_GAOIPBLLGAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAOIPBLLGAP { static constexpr ::std::uintptr_t rva = 0xD09A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOIPBLLGAP"; using Fn = Fn_GAOIPBLLGAP; };
    ::System::Void GAOIPBLLGAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIPIPFCDB_GAOIPBLLGAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIPIPFCDB_GAOIPBLLGAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xD09A530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIPIPFCDB_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIPIPFCDB_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KFIBFFMNKAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFIBFFMNKAK { static constexpr ::std::uintptr_t rva = 0xD09A540u; static constexpr int slot = 41; static constexpr ::std::string_view name = "KFIBFFMNKAK"; using Fn = Fn_KFIBFFMNKAK; };
    ::System::Boolean KFIBFFMNKAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIPIPFCDB_KFIBFFMNKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIPIPFCDB_KFIBFFMNKAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFIBFFMNKAK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOOIPIPFCDB) == 0x130, "OOOIPIPFCDB size mismatch");
static_assert(offsetof(OOOIPIPFCDB, AFFLGIHIBND) == 0x110, "OOOIPIPFCDB.AFFLGIHIBND offset mismatch");
static_assert(offsetof(OOOIPIPFCDB, IKILDBAAIGG) == 0x118, "OOOIPIPFCDB.IKILDBAAIGG offset mismatch");
static_assert(offsetof(OOOIPIPFCDB, BOHNIEIMKCA) == 0x11C, "OOOIPIPFCDB.BOHNIEIMKCA offset mismatch");
static_assert(offsetof(OOOIPIPFCDB, FMDEINDLDHP) == 0x120, "OOOIPIPFCDB.FMDEINDLDHP offset mismatch");
static_assert(offsetof(OOOIPIPFCDB, HDLNMHCIAJK) == 0x12C, "OOOIPIPFCDB.HDLNMHCIAJK offset mismatch");
UNITYSDK_DIAG_POP
