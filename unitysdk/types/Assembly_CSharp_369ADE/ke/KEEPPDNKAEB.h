#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/COOGNFOEJOD.h"

#define KEEPPDNKAEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EC710)
#define KEEPPDNKAEB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2EB9B0)
#define KEEPPDNKAEB_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC2EBAE0)
#define KEEPPDNKAEB_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC2EBFD0)
#define KEEPPDNKAEB_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xC2EC0B0)
#define KEEPPDNKAEB_BPOLDDMJGCO_OFFSET UNITYSDK_OFFSET(0xC2EC410)
#define KEEPPDNKAEB_BJNDPMKGIMC_OFFSET UNITYSDK_OFFSET(0xC2EBB60)
#define KEEPPDNKAEB_JOEDOLEBHAG_OFFSET UNITYSDK_OFFSET(0xC2EBD40)
#define KEEPPDNKAEB_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xC2EC700)

namespace offsets {
struct KEEPPDNKAEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80370u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIEJEOMAEFN = 0xD0u;
    static constexpr ::std::size_t kField_MKGJONGAIFD = 0xD4u;
    static constexpr ::std::size_t kField_PFAPMAAMAED = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2EC710u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2EB9B0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC2EBAE0u;
    static constexpr int kSlot_FFKBFPKEPEN = 25;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xC2EBFD0u;
    static constexpr int kSlot_NMPLHCJKEOI = 26;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xC2EC0B0u;
    static constexpr int kSlot_ICNEKGBHIHP = 14;
    static constexpr ::std::uintptr_t kRva_BPOLDDMJGCO = 0xC2EC410u;
    static constexpr int kSlot_BPOLDDMJGCO = 32;
    static constexpr ::std::uintptr_t kRva_BJNDPMKGIMC = 0xC2EBB60u;
    static constexpr ::std::uintptr_t kRva_JOEDOLEBHAG = 0xC2EBD40u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xC2EC700u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEEPPDNKAEB_TypeDefinitionIndex = 80370u;
#pragma pack(push, 1)
class KEEPPDNKAEB : public ::COOGNFOEJOD {
public:
    ::System::Single MIEJEOMAEFN; // 0xD0
    ::System::Single MKGJONGAIFD; // 0xD4
    ::System::Single PFAPMAAMAED; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2EC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEPPDNKAEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEPPDNKAEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2EB9B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEPPDNKAEB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEPPDNKAEB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC2EBAE0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEPPDNKAEB_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEPPDNKAEB_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xC2EBFD0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEPPDNKAEB_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEPPDNKAEB_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xC2EC0B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEPPDNKAEB_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEPPDNKAEB_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_BPOLDDMJGCO = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPOLDDMJGCO { static constexpr ::std::uintptr_t rva = 0xC2EC410u; static constexpr int slot = 32; static constexpr ::std::string_view name = "BPOLDDMJGCO"; using Fn = Fn_BPOLDDMJGCO; };
    ::System::Void BPOLDDMJGCO(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEPPDNKAEB_BPOLDDMJGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEPPDNKAEB_BPOLDDMJGCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BPOLDDMJGCO(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_BJNDPMKGIMC = ::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_BJNDPMKGIMC { static constexpr ::std::uintptr_t rva = 0xC2EBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNDPMKGIMC"; using Fn = Fn_BJNDPMKGIMC; };
    ::System::Void BJNDPMKGIMC(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEPPDNKAEB_BJNDPMKGIMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEPPDNKAEB_BJNDPMKGIMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOEDOLEBHAG = ::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_JOEDOLEBHAG { static constexpr ::std::uintptr_t rva = 0xC2EBD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOEDOLEBHAG"; using Fn = Fn_JOEDOLEBHAG; };
    ::System::Void JOEDOLEBHAG(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEPPDNKAEB_JOEDOLEBHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEPPDNKAEB_JOEDOLEBHAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xC2EC700u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEEPPDNKAEB_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEEPPDNKAEB_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEEPPDNKAEB) == 0xE0, "KEEPPDNKAEB size mismatch");
static_assert(offsetof(KEEPPDNKAEB, MIEJEOMAEFN) == 0xD0, "KEEPPDNKAEB.MIEJEOMAEFN offset mismatch");
static_assert(offsetof(KEEPPDNKAEB, MKGJONGAIFD) == 0xD4, "KEEPPDNKAEB.MKGJONGAIFD offset mismatch");
static_assert(offsetof(KEEPPDNKAEB, PFAPMAAMAED) == 0xD8, "KEEPPDNKAEB.PFAPMAAMAED offset mismatch");
UNITYSDK_DIAG_POP
