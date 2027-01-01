#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pa/PauseAnimatorReason.h"

#define EBPMACLHLOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA66970)
#define EBPMACLHLOP_EANLMIKHCKG_OFFSET UNITYSDK_OFFSET(0x1EA65950)
#define EBPMACLHLOP_KINNOONJMFD_OFFSET UNITYSDK_OFFSET(0x1EA65970)
#define EBPMACLHLOP_JCOCGDHMNBO_OFFSET UNITYSDK_OFFSET(0x1EA65A30)
#define EBPMACLHLOP_FNAFKNCPDOI_OFFSET UNITYSDK_OFFSET(0x1EA65A80)
#define EBPMACLHLOP_EBAOECKLNNL_OFFSET UNITYSDK_OFFSET(0x1EA65C80)
#define EBPMACLHLOP_LOKGFKLIFNE_OFFSET UNITYSDK_OFFSET(0x1EA65E40)
#define EBPMACLHLOP_IEBPLNILIDN_OFFSET UNITYSDK_OFFSET(0x1EA66050)
#define EBPMACLHLOP_CKMAEANHNHF_OFFSET UNITYSDK_OFFSET(0x1EA661F0)
#define EBPMACLHLOP_FOAMLKMHMGP_OFFSET UNITYSDK_OFFSET(0x1EA66250)
#define EBPMACLHLOP_POOHEAJAGAG_OFFSET UNITYSDK_OFFSET(0x1EA66330)
#define EBPMACLHLOP_NINNKGFKMNJ_OFFSET UNITYSDK_OFFSET(0x1EA66450)
#define EBPMACLHLOP_FFKCLDKICIN_OFFSET UNITYSDK_OFFSET(0x1EA665D0)
#define EBPMACLHLOP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA66720)
#define EBPMACLHLOP_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA66810)
#define EBPMACLHLOP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA66930)

namespace offsets {
struct EBPMACLHLOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44965u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHPHLHGFCFL = 0x10u;
    static constexpr ::std::size_t kField_FNKKEKIPLMB = 0x18u;
    static constexpr ::std::size_t kField_FLNHDGHDJKB = 0x20u;
    static constexpr ::std::size_t kField_HPMOHHCLMBD = 0x28u;
    static constexpr ::std::size_t kField_LGBKLLCJIKH = 0x30u;
    static constexpr ::std::size_t kField_FNMCLOFFLMJ = 0x38u;
    static constexpr ::std::size_t kField_JHHAJDKPLJH = 0x3Cu;
    static constexpr ::std::size_t kField_OLKBNGKDJPN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA66970u;
    static constexpr ::std::uintptr_t kRva_EANLMIKHCKG = 0x1EA65950u;
    static constexpr ::std::uintptr_t kRva_KINNOONJMFD = 0x1EA65970u;
    static constexpr ::std::uintptr_t kRva_JCOCGDHMNBO = 0x1EA65A30u;
    static constexpr ::std::uintptr_t kRva_FNAFKNCPDOI = 0x1EA65A80u;
    static constexpr ::std::uintptr_t kRva_EBAOECKLNNL = 0x1EA65C80u;
    static constexpr ::std::uintptr_t kRva_LOKGFKLIFNE = 0x1EA65E40u;
    static constexpr ::std::uintptr_t kRva_IEBPLNILIDN = 0x1EA66050u;
    static constexpr ::std::uintptr_t kRva_CKMAEANHNHF = 0x1EA661F0u;
    static constexpr ::std::uintptr_t kRva_FOAMLKMHMGP = 0x1EA66250u;
    static constexpr ::std::uintptr_t kRva_POOHEAJAGAG = 0x1EA66330u;
    static constexpr ::std::uintptr_t kRva_NINNKGFKMNJ = 0x1EA66450u;
    static constexpr ::std::uintptr_t kRva_FFKCLDKICIN = 0x1EA665D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA66720u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA66810u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EA66930u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBPMACLHLOP_TypeDefinitionIndex = 44965u;
#pragma pack(push, 1)
class EBPMACLHLOP : public ::Il2CppObject {
public:
    ::Il2CppObject* LHPHLHGFCFL; // 0x10
    ::Il2CppObject* FNKKEKIPLMB; // 0x18
    ::Il2CppObject* FLNHDGHDJKB; // 0x20
    ::DJLDFCNNNHD* HPMOHHCLMBD; // 0x28
    ::Il2CppObject* LGBKLLCJIKH; // 0x30
    ::System::Single FNMCLOFFLMJ; // 0x38
    ::System::Boolean JHHAJDKPLJH; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::Client::LittleGame::FiveDim::PauseAnimatorReason OLKBNGKDJPN; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA66970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EANLMIKHCKG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EANLMIKHCKG { static constexpr ::std::uintptr_t rva = 0x1EA65950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EANLMIKHCKG"; using Fn = Fn_EANLMIKHCKG; };
    ::System::Single EANLMIKHCKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_EANLMIKHCKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_EANLMIKHCKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KINNOONJMFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KINNOONJMFD { static constexpr ::std::uintptr_t rva = 0x1EA65970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINNOONJMFD"; using Fn = Fn_KINNOONJMFD; };
    ::System::Void KINNOONJMFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_KINNOONJMFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_KINNOONJMFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCOCGDHMNBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCOCGDHMNBO { static constexpr ::std::uintptr_t rva = 0x1EA65A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOCGDHMNBO"; using Fn = Fn_JCOCGDHMNBO; };
    ::System::Void JCOCGDHMNBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_JCOCGDHMNBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_JCOCGDHMNBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNAFKNCPDOI = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::FiveDim::TimeScaleReason, ::System::Single, const ::MethodInfo*);
    struct Hook_FNAFKNCPDOI { static constexpr ::std::uintptr_t rva = 0x1EA65A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNAFKNCPDOI"; using Fn = Fn_FNAFKNCPDOI; };
    ::System::Int32 FNAFKNCPDOI(::RPG::Client::LittleGame::FiveDim::TimeScaleReason a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_FNAFKNCPDOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::FiveDim::TimeScaleReason, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_FNAFKNCPDOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBAOECKLNNL = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::TimeScaleReason, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EBAOECKLNNL { static constexpr ::std::uintptr_t rva = 0x1EA65C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBAOECKLNNL"; using Fn = Fn_EBAOECKLNNL; };
    ::System::Boolean EBAOECKLNNL(::RPG::Client::LittleGame::FiveDim::TimeScaleReason a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_EBAOECKLNNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::TimeScaleReason, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_EBAOECKLNNL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LOKGFKLIFNE = ::System::Int32 (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_LOKGFKLIFNE { static constexpr ::std::uintptr_t rva = 0x1EA65E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKGFKLIFNE"; using Fn = Fn_LOKGFKLIFNE; };
    ::System::Int32 LOKGFKLIFNE(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_LOKGFKLIFNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_LOKGFKLIFNE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEBPLNILIDN = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_IEBPLNILIDN { static constexpr ::std::uintptr_t rva = 0x1EA66050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBPLNILIDN"; using Fn = Fn_IEBPLNILIDN; };
    ::System::Boolean IEBPLNILIDN(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_IEBPLNILIDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_IEBPLNILIDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKMAEANHNHF = ::System::Single (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CKMAEANHNHF { static constexpr ::std::uintptr_t rva = 0x1EA661F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKMAEANHNHF"; using Fn = Fn_CKMAEANHNHF; };
    ::System::Single CKMAEANHNHF(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_CKMAEANHNHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_CKMAEANHNHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOAMLKMHMGP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FOAMLKMHMGP { static constexpr ::std::uintptr_t rva = 0x1EA66250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOAMLKMHMGP"; using Fn = Fn_FOAMLKMHMGP; };
    ::System::Void FOAMLKMHMGP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_FOAMLKMHMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_FOAMLKMHMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POOHEAJAGAG = ::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_POOHEAJAGAG { static constexpr ::std::uintptr_t rva = 0x1EA66330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POOHEAJAGAG"; using Fn = Fn_POOHEAJAGAG; };
    ::System::Boolean POOHEAJAGAG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_POOHEAJAGAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_POOHEAJAGAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINNKGFKMNJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NINNKGFKMNJ { static constexpr ::std::uintptr_t rva = 0x1EA66450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINNKGFKMNJ"; using Fn = Fn_NINNKGFKMNJ; };
    ::System::Void NINNKGFKMNJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_NINNKGFKMNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_NINNKGFKMNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFKCLDKICIN = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FFKCLDKICIN { static constexpr ::std::uintptr_t rva = 0x1EA665D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKCLDKICIN"; using Fn = Fn_FFKCLDKICIN; };
    ::System::Boolean FFKCLDKICIN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_FFKCLDKICIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_FFKCLDKICIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA66720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA66810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EA66930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBPMACLHLOP_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBPMACLHLOP_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBPMACLHLOP) == 0x48, "EBPMACLHLOP size mismatch");
static_assert(offsetof(EBPMACLHLOP, LHPHLHGFCFL) == 0x10, "EBPMACLHLOP.LHPHLHGFCFL offset mismatch");
static_assert(offsetof(EBPMACLHLOP, FNKKEKIPLMB) == 0x18, "EBPMACLHLOP.FNKKEKIPLMB offset mismatch");
static_assert(offsetof(EBPMACLHLOP, FLNHDGHDJKB) == 0x20, "EBPMACLHLOP.FLNHDGHDJKB offset mismatch");
static_assert(offsetof(EBPMACLHLOP, HPMOHHCLMBD) == 0x28, "EBPMACLHLOP.HPMOHHCLMBD offset mismatch");
static_assert(offsetof(EBPMACLHLOP, LGBKLLCJIKH) == 0x30, "EBPMACLHLOP.LGBKLLCJIKH offset mismatch");
static_assert(offsetof(EBPMACLHLOP, FNMCLOFFLMJ) == 0x38, "EBPMACLHLOP.FNMCLOFFLMJ offset mismatch");
static_assert(offsetof(EBPMACLHLOP, JHHAJDKPLJH) == 0x3C, "EBPMACLHLOP.JHHAJDKPLJH offset mismatch");
static_assert(offsetof(EBPMACLHLOP, OLKBNGKDJPN) == 0x40, "EBPMACLHLOP.OLKBNGKDJPN offset mismatch");
UNITYSDK_DIAG_POP
