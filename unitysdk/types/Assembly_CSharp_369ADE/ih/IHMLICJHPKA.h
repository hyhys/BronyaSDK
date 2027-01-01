#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHMLICJHPKA_CTOR_OFFSET UNITYSDK_OFFSET(0xBD998F0)
#define IHMLICJHPKA_HFPODBLDFOI_OFFSET UNITYSDK_OFFSET(0xBD99900)
#define IHMLICJHPKA_EIIDAAAGLOG_OFFSET UNITYSDK_OFFSET(0xBD99950)
#define IHMLICJHPKA_CKBJLONFGBD_OFFSET UNITYSDK_OFFSET(0xBD999A0)
#define IHMLICJHPKA_DPKEMGPDHHF_OFFSET UNITYSDK_OFFSET(0xBD99A40)
#define IHMLICJHPKA_KGNLBAMENIJ_OFFSET UNITYSDK_OFFSET(0xBD99AC0)
#define IHMLICJHPKA_JGNEAGGGJKK_OFFSET UNITYSDK_OFFSET(0xBD99B20)
#define IHMLICJHPKA_FMHGNIEGKCJ_OFFSET UNITYSDK_OFFSET(0xBD99B70)
#define IHMLICJHPKA_KBJEGLNKKEB_OFFSET UNITYSDK_OFFSET(0xBD99BF0)
#define IHMLICJHPKA_KNGHLGMFNIF_OFFSET UNITYSDK_OFFSET(0xBD99C80)
#define IHMLICJHPKA_OEBJKAGPDAG_OFFSET UNITYSDK_OFFSET(0xBD99D00)
#define IHMLICJHPKA_GMBJKKPCOBK_OFFSET UNITYSDK_OFFSET(0xBD99D50)
#define IHMLICJHPKA_NKNAMNHNKIE_OFFSET UNITYSDK_OFFSET(0xBD99D90)
#define IHMLICJHPKA_EBHCMOFJAAH_OFFSET UNITYSDK_OFFSET(0xBD99EA0)
#define IHMLICJHPKA_GNEPNHOFNJD_OFFSET UNITYSDK_OFFSET(0xBD99FE0)

namespace offsets {
struct IHMLICJHPKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79574u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJMMJIALPON = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD998F0u;
    static constexpr ::std::uintptr_t kRva_HFPODBLDFOI = 0xBD99900u;
    static constexpr int kSlot_HFPODBLDFOI = 4;
    static constexpr ::std::uintptr_t kRva_EIIDAAAGLOG = 0xBD99950u;
    static constexpr int kSlot_EIIDAAAGLOG = 5;
    static constexpr ::std::uintptr_t kRva_CKBJLONFGBD = 0xBD999A0u;
    static constexpr int kSlot_CKBJLONFGBD = 6;
    static constexpr ::std::uintptr_t kRva_DPKEMGPDHHF = 0xBD99A40u;
    static constexpr int kSlot_DPKEMGPDHHF = 7;
    static constexpr ::std::uintptr_t kRva_KGNLBAMENIJ = 0xBD99AC0u;
    static constexpr int kSlot_KGNLBAMENIJ = 8;
    static constexpr ::std::uintptr_t kRva_JGNEAGGGJKK = 0xBD99B20u;
    static constexpr int kSlot_JGNEAGGGJKK = 9;
    static constexpr ::std::uintptr_t kRva_FMHGNIEGKCJ = 0xBD99B70u;
    static constexpr int kSlot_FMHGNIEGKCJ = 10;
    static constexpr ::std::uintptr_t kRva_KBJEGLNKKEB = 0xBD99BF0u;
    static constexpr int kSlot_KBJEGLNKKEB = 11;
    static constexpr ::std::uintptr_t kRva_KNGHLGMFNIF = 0xBD99C80u;
    static constexpr int kSlot_KNGHLGMFNIF = 12;
    static constexpr ::std::uintptr_t kRva_OEBJKAGPDAG = 0xBD99D00u;
    static constexpr int kSlot_OEBJKAGPDAG = 14;
    static constexpr ::std::uintptr_t kRva_GMBJKKPCOBK = 0xBD99D50u;
    static constexpr int kSlot_GMBJKKPCOBK = 13;
    static constexpr ::std::uintptr_t kRva_NKNAMNHNKIE = 0xBD99D90u;
    static constexpr int kSlot_NKNAMNHNKIE = 15;
    static constexpr ::std::uintptr_t kRva_EBHCMOFJAAH = 0xBD99EA0u;
    static constexpr int kSlot_EBHCMOFJAAH = 16;
    static constexpr ::std::uintptr_t kRva_GNEPNHOFNJD = 0xBD99FE0u;
    static constexpr int kSlot_GNEPNHOFNJD = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHMLICJHPKA_TypeDefinitionIndex = 79574u;
#pragma pack(push, 1)
class IHMLICJHPKA : public ::Il2CppObject {
public:
    ::RPG::Client::MarbleModule* OJMMJIALPON; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MarbleModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD998F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MarbleModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MarbleModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFPODBLDFOI = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_HFPODBLDFOI { static constexpr ::std::uintptr_t rva = 0xBD99900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HFPODBLDFOI"; using Fn = Fn_HFPODBLDFOI; };
    ::FJPMJPEKLJL HFPODBLDFOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_HFPODBLDFOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_HFPODBLDFOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FJPMJPEKLJL CallVirtual_HFPODBLDFOI() {
        return ::unitysdk::invoke_virtual<::FJPMJPEKLJL>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EIIDAAAGLOG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EIIDAAAGLOG { static constexpr ::std::uintptr_t rva = 0xBD99950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EIIDAAAGLOG"; using Fn = Fn_EIIDAAAGLOG; };
    ::System::Boolean EIIDAAAGLOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_EIIDAAAGLOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_EIIDAAAGLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EIIDAAAGLOG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CKBJLONFGBD = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_CKBJLONFGBD { static constexpr ::std::uintptr_t rva = 0xBD999A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CKBJLONFGBD"; using Fn = Fn_CKBJLONFGBD; };
    ::System::Void CKBJLONFGBD(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_CKBJLONFGBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_CKBJLONFGBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CKBJLONFGBD(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DPKEMGPDHHF = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, const ::MethodInfo*);
    struct Hook_DPKEMGPDHHF { static constexpr ::std::uintptr_t rva = 0xBD99A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DPKEMGPDHHF"; using Fn = Fn_DPKEMGPDHHF; };
    ::System::Void DPKEMGPDHHF(::RPG::Client::ActivityMarble::MarbleMatchContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_DPKEMGPDHHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_DPKEMGPDHHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DPKEMGPDHHF(::RPG::Client::ActivityMarble::MarbleMatchContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_KGNLBAMENIJ = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, const ::MethodInfo*);
    struct Hook_KGNLBAMENIJ { static constexpr ::std::uintptr_t rva = 0xBD99AC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KGNLBAMENIJ"; using Fn = Fn_KGNLBAMENIJ; };
    ::System::Void KGNLBAMENIJ(::RPG::Client::ActivityMarble::MarbleMatchContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_KGNLBAMENIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_KGNLBAMENIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KGNLBAMENIJ(::RPG::Client::ActivityMarble::MarbleMatchContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JGNEAGGGJKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGNEAGGGJKK { static constexpr ::std::uintptr_t rva = 0xBD99B20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JGNEAGGGJKK"; using Fn = Fn_JGNEAGGGJKK; };
    ::System::Void JGNEAGGGJKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_JGNEAGGGJKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_JGNEAGGGJKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JGNEAGGGJKK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FMHGNIEGKCJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FMHGNIEGKCJ { static constexpr ::std::uintptr_t rva = 0xBD99B70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FMHGNIEGKCJ"; using Fn = Fn_FMHGNIEGKCJ; };
    ::System::UInt32 FMHGNIEGKCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_FMHGNIEGKCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_FMHGNIEGKCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_FMHGNIEGKCJ() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KBJEGLNKKEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KBJEGLNKKEB { static constexpr ::std::uintptr_t rva = 0xBD99BF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KBJEGLNKKEB"; using Fn = Fn_KBJEGLNKKEB; };
    ::System::Boolean KBJEGLNKKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_KBJEGLNKKEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_KBJEGLNKKEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KBJEGLNKKEB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KNGHLGMFNIF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KNGHLGMFNIF { static constexpr ::std::uintptr_t rva = 0xBD99C80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KNGHLGMFNIF"; using Fn = Fn_KNGHLGMFNIF; };
    ::System::Boolean KNGHLGMFNIF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_KNGHLGMFNIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_KNGHLGMFNIF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KNGHLGMFNIF(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OEBJKAGPDAG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OEBJKAGPDAG { static constexpr ::std::uintptr_t rva = 0xBD99D00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OEBJKAGPDAG"; using Fn = Fn_OEBJKAGPDAG; };
    ::System::UInt32 OEBJKAGPDAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_OEBJKAGPDAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_OEBJKAGPDAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_OEBJKAGPDAG() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GMBJKKPCOBK = ::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_GMBJKKPCOBK { static constexpr ::std::uintptr_t rva = 0xBD99D50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GMBJKKPCOBK"; using Fn = Fn_GMBJKKPCOBK; };
    ::FMHEHLIFNGJ* GMBJKKPCOBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_GMBJKKPCOBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_GMBJKKPCOBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FMHEHLIFNGJ* CallVirtual_GMBJKKPCOBK() {
        return ::unitysdk::invoke_virtual<::FMHEHLIFNGJ*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NKNAMNHNKIE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NKNAMNHNKIE { static constexpr ::std::uintptr_t rva = 0xBD99D90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NKNAMNHNKIE"; using Fn = Fn_NKNAMNHNKIE; };
    ::System::UInt32 NKNAMNHNKIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_NKNAMNHNKIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_NKNAMNHNKIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_NKNAMNHNKIE() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_EBHCMOFJAAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBHCMOFJAAH { static constexpr ::std::uintptr_t rva = 0xBD99EA0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "EBHCMOFJAAH"; using Fn = Fn_EBHCMOFJAAH; };
    ::System::Void EBHCMOFJAAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_EBHCMOFJAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_EBHCMOFJAAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EBHCMOFJAAH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GNEPNHOFNJD = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMatchContext*, const ::MethodInfo*);
    struct Hook_GNEPNHOFNJD { static constexpr ::std::uintptr_t rva = 0xBD99FE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GNEPNHOFNJD"; using Fn = Fn_GNEPNHOFNJD; };
    ::System::Void GNEPNHOFNJD(::RPG::Client::ActivityMarble::MarblePVPMatchContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMLICJHPKA_GNEPNHOFNJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMatchContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMLICJHPKA_GNEPNHOFNJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GNEPNHOFNJD(::RPG::Client::ActivityMarble::MarblePVPMatchContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHMLICJHPKA) == 0x18, "IHMLICJHPKA size mismatch");
static_assert(offsetof(IHMLICJHPKA, OJMMJIALPON) == 0x10, "IHMLICJHPKA.OJMMJIALPON offset mismatch");
UNITYSDK_DIAG_POP
