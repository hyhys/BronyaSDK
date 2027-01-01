#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKNMDKNGDNH.h"

#define OBIHLELOFCO_CTOR_OFFSET UNITYSDK_OFFSET(0xCE65880)
#define OBIHLELOFCO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCE63130)
#define OBIHLELOFCO_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xCE632D0)
#define OBIHLELOFCO_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xCE63420)
#define OBIHLELOFCO_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xCE635B0)
#define OBIHLELOFCO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE65720)
#define OBIHLELOFCO_DAJODNPGOPK_OFFSET UNITYSDK_OFFSET(0xCE654B0)
#define OBIHLELOFCO_GGCCNDAIMDF_OFFSET UNITYSDK_OFFSET(0xCE63640)
#define OBIHLELOFCO_DADDOKKLIKA_OFFSET UNITYSDK_OFFSET(0xCE640B0)
#define OBIHLELOFCO_IIMEKKCAHMJ_OFFSET UNITYSDK_OFFSET(0xCE64DA0)
#define OBIHLELOFCO_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0xCE65830)

namespace offsets {
struct OBIHLELOFCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80633u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOBGBIGJEEM = 0x48u;
    static constexpr ::std::size_t kField_KHNNILONNGB = 0x50u;
    static constexpr ::std::size_t kField_KGKCODMENJP = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE65880u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCE63130u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xCE632D0u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xCE63420u;
    static constexpr int kSlot_AHEEAFKFALM = 9;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xCE635B0u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCE65720u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
    static constexpr ::std::uintptr_t kRva_DAJODNPGOPK = 0xCE654B0u;
    static constexpr ::std::uintptr_t kRva_GGCCNDAIMDF = 0xCE63640u;
    static constexpr ::std::uintptr_t kRva_DADDOKKLIKA = 0xCE640B0u;
    static constexpr ::std::uintptr_t kRva_IIMEKKCAHMJ = 0xCE64DA0u;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0xCE65830u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBIHLELOFCO_TypeDefinitionIndex = 80633u;
#pragma pack(push, 1)
class OBIHLELOFCO : public ::PKNMDKNGDNH {
public:
    ::Il2CppArray<::UnityEngine::Collider*>* LOBGBIGJEEM; // 0x48
    ::System::Single KHNNILONNGB; // 0x50
    ::System::Single KGKCODMENJP; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE65880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCE63130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xCE632D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xCE63420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xCE635B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCE65720u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_DAJODNPGOPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAJODNPGOPK { static constexpr ::std::uintptr_t rva = 0xCE654B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAJODNPGOPK"; using Fn = Fn_DAJODNPGOPK; };
    ::System::Void DAJODNPGOPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_DAJODNPGOPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_DAJODNPGOPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGCCNDAIMDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGCCNDAIMDF { static constexpr ::std::uintptr_t rva = 0xCE63640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCCNDAIMDF"; using Fn = Fn_GGCCNDAIMDF; };
    ::System::Void GGCCNDAIMDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_GGCCNDAIMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_GGCCNDAIMDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DADDOKKLIKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DADDOKKLIKA { static constexpr ::std::uintptr_t rva = 0xCE640B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADDOKKLIKA"; using Fn = Fn_DADDOKKLIKA; };
    ::System::Void DADDOKKLIKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_DADDOKKLIKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_DADDOKKLIKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIMEKKCAHMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIMEKKCAHMJ { static constexpr ::std::uintptr_t rva = 0xCE64DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIMEKKCAHMJ"; using Fn = Fn_IIMEKKCAHMJ; };
    ::System::Void IIMEKKCAHMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_IIMEKKCAHMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_IIMEKKCAHMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0xCE65830u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBIHLELOFCO_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBIHLELOFCO_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBIHLELOFCO) == 0x58, "OBIHLELOFCO size mismatch");
static_assert(offsetof(OBIHLELOFCO, LOBGBIGJEEM) == 0x48, "OBIHLELOFCO.LOBGBIGJEEM offset mismatch");
static_assert(offsetof(OBIHLELOFCO, KHNNILONNGB) == 0x50, "OBIHLELOFCO.KHNNILONNGB offset mismatch");
static_assert(offsetof(OBIHLELOFCO, KGKCODMENJP) == 0x54, "OBIHLELOFCO.KGKCODMENJP offset mismatch");
UNITYSDK_DIAG_POP
