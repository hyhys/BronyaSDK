#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define KMOKCHFNKAH_CTOR_OFFSET UNITYSDK_OFFSET(0xC4BD6D0)
#define KMOKCHFNKAH_START_OFFSET UNITYSDK_OFFSET(0xC4BD870)
#define KMOKCHFNKAH_STOP_OFFSET UNITYSDK_OFFSET(0xC4BD8B0)
#define KMOKCHFNKAH_ADCDDAAFNBM_OFFSET UNITYSDK_OFFSET(0xC4BD900)
#define KMOKCHFNKAH_ENAKMMDLAHL_OFFSET UNITYSDK_OFFSET(0xC4BDFB0)
#define KMOKCHFNKAH_DNJJDEGGMPD_OFFSET UNITYSDK_OFFSET(0xC4BE040)
#define KMOKCHFNKAH_LHPDDEFACFN_OFFSET UNITYSDK_OFFSET(0xC4BE0A0)
#define KMOKCHFNKAH_FJKMMLLGKLC_OFFSET UNITYSDK_OFFSET(0xC4BE410)
#define KMOKCHFNKAH_NBLJOGIMMIF_OFFSET UNITYSDK_OFFSET(0xC4BEB60)
#define KMOKCHFNKAH_GDDENHKFOCE_OFFSET UNITYSDK_OFFSET(0xC4BEBF0)
#define KMOKCHFNKAH_IBPPFHGNAAK_OFFSET UNITYSDK_OFFSET(0xC4BEC50)
#define KMOKCHFNKAH_EPGMKACANAJ_OFFSET UNITYSDK_OFFSET(0xC4BECE0)
#define KMOKCHFNKAH_JFKHBKCJDAL_OFFSET UNITYSDK_OFFSET(0xC4BF050)
#define KMOKCHFNKAH_AEPPKLNHJCG_OFFSET UNITYSDK_OFFSET(0xC4BF3F0)
#define KMOKCHFNKAH_IKMGKHNGJHB_OFFSET UNITYSDK_OFFSET(0xC4BDCC0)
#define KMOKCHFNKAH_DKDDLAMBJLC_OFFSET UNITYSDK_OFFSET(0xC4BE9E0)

namespace offsets {
struct KMOKCHFNKAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65380u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JINCOBOAGBN = 0x20u;
    static constexpr ::std::size_t kField_ENGKMENDCIM = 0x28u;
    static constexpr ::std::size_t kField_MNHIHDLLLFL = 0x30u;
    static constexpr ::std::size_t kField_DCAOBIADLHG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4BD6D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC4BD870u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xC4BD8B0u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_ADCDDAAFNBM = 0xC4BD900u;
    static constexpr ::std::uintptr_t kRva_ENAKMMDLAHL = 0xC4BDFB0u;
    static constexpr ::std::uintptr_t kRva_DNJJDEGGMPD = 0xC4BE040u;
    static constexpr ::std::uintptr_t kRva_LHPDDEFACFN = 0xC4BE0A0u;
    static constexpr ::std::uintptr_t kRva_FJKMMLLGKLC = 0xC4BE410u;
    static constexpr ::std::uintptr_t kRva_NBLJOGIMMIF = 0xC4BEB60u;
    static constexpr ::std::uintptr_t kRva_GDDENHKFOCE = 0xC4BEBF0u;
    static constexpr ::std::uintptr_t kRva_IBPPFHGNAAK = 0xC4BEC50u;
    static constexpr ::std::uintptr_t kRva_EPGMKACANAJ = 0xC4BECE0u;
    static constexpr ::std::uintptr_t kRva_JFKHBKCJDAL = 0xC4BF050u;
    static constexpr ::std::uintptr_t kRva_AEPPKLNHJCG = 0xC4BF3F0u;
    static constexpr ::std::uintptr_t kRva_IKMGKHNGJHB = 0xC4BDCC0u;
    static constexpr ::std::uintptr_t kRva_DKDDLAMBJLC = 0xC4BE9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMOKCHFNKAH_TypeDefinitionIndex = 65380u;
#pragma pack(push, 1)
class KMOKCHFNKAH : public ::BHPMNMMGLHI {
public:
    using u_u_c = ::KMOKCHFNKAH__u_u_c;
    ::Il2CppDictionary<::DNFDBKCPBNM, ::RPG::Client::AvatarGrowUpBeforeData*>* JINCOBOAGBN; // 0x20
    ::DCIOBGNNLOL* ENGKMENDCIM; // 0x28
    ::Il2CppDictionary<::DNFDBKCPBNM, ::RPG::Client::AvatarGrowUpBeforeData*>* MNHIHDLLLFL; // 0x30
    ::Il2CppDictionary<::DNFDBKCPBNM, ::RPG::Client::AvatarGrowUpBeforeData*>* DCAOBIADLHG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DCIOBGNNLOL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4BD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DCIOBGNNLOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCIOBGNNLOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC4BD870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xC4BD8B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ADCDDAAFNBM = ::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*);
    struct Hook_ADCDDAAFNBM { static constexpr ::std::uintptr_t rva = 0xC4BD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCDDAAFNBM"; using Fn = Fn_ADCDDAAFNBM; };
    ::RPG::Client::Promises::IPromise* ADCDDAAFNBM(::DNFDBKCPBNM* a1, ::Il2CppList<::Proto::ItemCost*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_ADCDDAAFNBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_ADCDDAAFNBM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENAKMMDLAHL = ::RPG::Client::AvatarGrowUpBeforeData* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_ENAKMMDLAHL { static constexpr ::std::uintptr_t rva = 0xC4BDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENAKMMDLAHL"; using Fn = Fn_ENAKMMDLAHL; };
    ::RPG::Client::AvatarGrowUpBeforeData* ENAKMMDLAHL(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_ENAKMMDLAHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarGrowUpBeforeData* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_ENAKMMDLAHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNJJDEGGMPD = ::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_DNJJDEGGMPD { static constexpr ::std::uintptr_t rva = 0xC4BE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNJJDEGGMPD"; using Fn = Fn_DNJJDEGGMPD; };
    ::System::Void DNJJDEGGMPD(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_DNJJDEGGMPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_DNJJDEGGMPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHPDDEFACFN = ::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*);
    struct Hook_LHPDDEFACFN { static constexpr ::std::uintptr_t rva = 0xC4BE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHPDDEFACFN"; using Fn = Fn_LHPDDEFACFN; };
    ::RPG::Client::Promises::IPromise* LHPDDEFACFN(::DNFDBKCPBNM* a1, ::Il2CppList<::Proto::ItemCost*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_LHPDDEFACFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_LHPDDEFACFN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJKMMLLGKLC = ::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::Proto::ItemCost*>*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*);
    struct Hook_FJKMMLLGKLC { static constexpr ::std::uintptr_t rva = 0xC4BE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJKMMLLGKLC"; using Fn = Fn_FJKMMLLGKLC; };
    ::RPG::Client::Promises::IPromise* FJKMMLLGKLC(::DNFDBKCPBNM* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::Proto::ItemCost*>* a4, ::Il2CppList<::Proto::ItemCost*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_FJKMMLLGKLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::Proto::ItemCost*>*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_FJKMMLLGKLC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NBLJOGIMMIF = ::RPG::Client::AvatarGrowUpBeforeData* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_NBLJOGIMMIF { static constexpr ::std::uintptr_t rva = 0xC4BEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLJOGIMMIF"; using Fn = Fn_NBLJOGIMMIF; };
    ::RPG::Client::AvatarGrowUpBeforeData* NBLJOGIMMIF(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_NBLJOGIMMIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarGrowUpBeforeData* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_NBLJOGIMMIF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDDENHKFOCE = ::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_GDDENHKFOCE { static constexpr ::std::uintptr_t rva = 0xC4BEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDDENHKFOCE"; using Fn = Fn_GDDENHKFOCE; };
    ::System::Void GDDENHKFOCE(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_GDDENHKFOCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_GDDENHKFOCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBPPFHGNAAK = ::RPG::Client::AvatarGrowUpBeforeData* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_IBPPFHGNAAK { static constexpr ::std::uintptr_t rva = 0xC4BEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBPPFHGNAAK"; using Fn = Fn_IBPPFHGNAAK; };
    ::RPG::Client::AvatarGrowUpBeforeData* IBPPFHGNAAK(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_IBPPFHGNAAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarGrowUpBeforeData* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_IBPPFHGNAAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPGMKACANAJ = ::RPG::Client::Promises::IPromise* (*)(void*, ::BCGLFKMDELO*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*);
    struct Hook_EPGMKACANAJ { static constexpr ::std::uintptr_t rva = 0xC4BECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGMKACANAJ"; using Fn = Fn_EPGMKACANAJ; };
    ::RPG::Client::Promises::IPromise* EPGMKACANAJ(::BCGLFKMDELO* a1, ::Il2CppList<::Proto::ItemCost*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_EPGMKACANAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::BCGLFKMDELO*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_EPGMKACANAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFKHBKCJDAL = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*);
    struct Hook_JFKHBKCJDAL { static constexpr ::std::uintptr_t rva = 0xC4BF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFKHBKCJDAL"; using Fn = Fn_JFKHBKCJDAL; };
    ::RPG::Client::Promises::IPromise* JFKHBKCJDAL(::OIPMNNAHIFP* a1, ::System::UInt32 a2, ::Il2CppList<::Proto::ItemCost*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_JFKHBKCJDAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_JFKHBKCJDAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AEPPKLNHJCG = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::DGMNKINFKFH*, const ::MethodInfo*);
    struct Hook_AEPPKLNHJCG { static constexpr ::std::uintptr_t rva = 0xC4BF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPPKLNHJCG"; using Fn = Fn_AEPPKLNHJCG; };
    ::RPG::Client::Promises::IPromise* AEPPKLNHJCG(::OIPMNNAHIFP* a1, ::DGMNKINFKFH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_AEPPKLNHJCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::DGMNKINFKFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_AEPPKLNHJCG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKMGKHNGJHB = ::RPG::Client::AvatarGrowUpBeforeData* (*)(void*, ::DNFDBKCPBNM*, ::Il2CppDictionary<::DNFDBKCPBNM, ::RPG::Client::AvatarGrowUpBeforeData*>*, const ::MethodInfo*);
    struct Hook_IKMGKHNGJHB { static constexpr ::std::uintptr_t rva = 0xC4BDCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMGKHNGJHB"; using Fn = Fn_IKMGKHNGJHB; };
    ::RPG::Client::AvatarGrowUpBeforeData* IKMGKHNGJHB(::DNFDBKCPBNM* a1, ::Il2CppDictionary<::DNFDBKCPBNM, ::RPG::Client::AvatarGrowUpBeforeData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_IKMGKHNGJHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarGrowUpBeforeData* (*)(void*, ::DNFDBKCPBNM*, ::Il2CppDictionary<::DNFDBKCPBNM, ::RPG::Client::AvatarGrowUpBeforeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_IKMGKHNGJHB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKDDLAMBJLC = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::Proto::ItemCost*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DKDDLAMBJLC { static constexpr ::std::uintptr_t rva = 0xC4BE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDDLAMBJLC"; using Fn = Fn_DKDDLAMBJLC; };
    static ::System::Void DKDDLAMBJLC(::Il2CppObject* a1, ::Il2CppList<::Proto::ItemCost*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_DKDDLAMBJLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::Proto::ItemCost*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_DKDDLAMBJLC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMOKCHFNKAH) == 0x40, "KMOKCHFNKAH size mismatch");
static_assert(offsetof(KMOKCHFNKAH, JINCOBOAGBN) == 0x20, "KMOKCHFNKAH.JINCOBOAGBN offset mismatch");
static_assert(offsetof(KMOKCHFNKAH, ENGKMENDCIM) == 0x28, "KMOKCHFNKAH.ENGKMENDCIM offset mismatch");
static_assert(offsetof(KMOKCHFNKAH, MNHIHDLLLFL) == 0x30, "KMOKCHFNKAH.MNHIHDLLLFL offset mismatch");
static_assert(offsetof(KMOKCHFNKAH, DCAOBIADLHG) == 0x38, "KMOKCHFNKAH.DCAOBIADLHG offset mismatch");
UNITYSDK_DIAG_POP
