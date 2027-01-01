#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ho/HOAAFFGNCPK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JLDBEPNADNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC151740)
#define JLDBEPNADNN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC150360)
#define JLDBEPNADNN_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC150440)
#define JLDBEPNADNN_JCDFALFLNJL_OFFSET UNITYSDK_OFFSET(0xC1509A0)
#define JLDBEPNADNN_IJCLCMAJBHJ_OFFSET UNITYSDK_OFFSET(0xC150A30)
#define JLDBEPNADNN_MBGHIIAJMGD_OFFSET UNITYSDK_OFFSET(0xC150BC0)
#define JLDBEPNADNN_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xC151730)

namespace offsets {
struct JLDBEPNADNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80585u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKIEHNGOPHN = 0x128u;
    static constexpr ::std::size_t kField_IKILDBAAIGG = 0x130u;
    static constexpr ::std::size_t kField_FMDEINDLDHP = 0x134u;
    static constexpr ::std::size_t kField_LBCKFFGDCFB = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC151740u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC150360u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC150440u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_JCDFALFLNJL = 0xC1509A0u;
    static constexpr int kSlot_JCDFALFLNJL = 54;
    static constexpr ::std::uintptr_t kRva_IJCLCMAJBHJ = 0xC150A30u;
    static constexpr int kSlot_IJCLCMAJBHJ = 55;
    static constexpr ::std::uintptr_t kRva_MBGHIIAJMGD = 0xC150BC0u;
    static constexpr int kSlot_MBGHIIAJMGD = 25;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xC151730u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLDBEPNADNN_TypeDefinitionIndex = 80585u;
#pragma pack(push, 1)
class JLDBEPNADNN : public ::HOAAFFGNCPK {
public:
    ::RPG::GameCore::FloatCurve* HKIEHNGOPHN; // 0x128
    ::System::Single IKILDBAAIGG; // 0x130
    ::UnityEngine::Vector3 FMDEINDLDHP; // 0x134
    ::System::Single LBCKFFGDCFB; // 0x140
    ::std::uint8_t _tail_pad_0x144[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC151740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDBEPNADNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDBEPNADNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC150360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDBEPNADNN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDBEPNADNN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC150440u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDBEPNADNN_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDBEPNADNN_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_JCDFALFLNJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCDFALFLNJL { static constexpr ::std::uintptr_t rva = 0xC1509A0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "JCDFALFLNJL"; using Fn = Fn_JCDFALFLNJL; };
    ::System::Void JCDFALFLNJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDBEPNADNN_JCDFALFLNJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDBEPNADNN_JCDFALFLNJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCDFALFLNJL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_IJCLCMAJBHJ = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_IJCLCMAJBHJ { static constexpr ::std::uintptr_t rva = 0xC150A30u; static constexpr int slot = 55; static constexpr ::std::string_view name = "IJCLCMAJBHJ"; using Fn = Fn_IJCLCMAJBHJ; };
    ::System::Void IJCLCMAJBHJ(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDBEPNADNN_IJCLCMAJBHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDBEPNADNN_IJCLCMAJBHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IJCLCMAJBHJ(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_MBGHIIAJMGD = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_MBGHIIAJMGD { static constexpr ::std::uintptr_t rva = 0xC150BC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "MBGHIIAJMGD"; using Fn = Fn_MBGHIIAJMGD; };
    ::System::Void MBGHIIAJMGD(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDBEPNADNN_MBGHIIAJMGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDBEPNADNN_MBGHIIAJMGD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MBGHIIAJMGD(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xC151730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDBEPNADNN_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDBEPNADNN_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLDBEPNADNN) == 0x148, "JLDBEPNADNN size mismatch");
static_assert(offsetof(JLDBEPNADNN, HKIEHNGOPHN) == 0x128, "JLDBEPNADNN.HKIEHNGOPHN offset mismatch");
static_assert(offsetof(JLDBEPNADNN, IKILDBAAIGG) == 0x130, "JLDBEPNADNN.IKILDBAAIGG offset mismatch");
static_assert(offsetof(JLDBEPNADNN, FMDEINDLDHP) == 0x134, "JLDBEPNADNN.FMDEINDLDHP offset mismatch");
static_assert(offsetof(JLDBEPNADNN, LBCKFFGDCFB) == 0x140, "JLDBEPNADNN.LBCKFFGDCFB offset mismatch");
UNITYSDK_DIAG_POP
