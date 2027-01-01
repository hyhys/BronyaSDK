#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEIJAKFIEHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xFB9EB40)
#define DEIJAKFIEHJ_OKOBDEFKMDD_OFFSET UNITYSDK_OFFSET(0xFB9EBD0)
#define DEIJAKFIEHJ_IGOBECFIEOO_OFFSET UNITYSDK_OFFSET(0xFB9EDB0)
#define DEIJAKFIEHJ_KDLOAOCCMHH_OFFSET UNITYSDK_OFFSET(0xFB9F0B0)
#define DEIJAKFIEHJ_GBLGGOGFDMO_OFFSET UNITYSDK_OFFSET(0xFB9ECC0)
#define DEIJAKFIEHJ_CPPDIDNKGKF_OFFSET UNITYSDK_OFFSET(0xFB9F5F0)
#define DEIJAKFIEHJ_IECDMNDPBCB_OFFSET UNITYSDK_OFFSET(0xFB9F250)
#define DEIJAKFIEHJ_CKLKBJDCIFF_OFFSET UNITYSDK_OFFSET(0xFB9F770)
#define DEIJAKFIEHJ_FOCOJHOAILK_OFFSET UNITYSDK_OFFSET(0xFB9F820)
#define DEIJAKFIEHJ_JEBDAFCDCIO_OFFSET UNITYSDK_OFFSET(0xFB9F9E0)
#define DEIJAKFIEHJ_JDEAAPJHLHE_OFFSET UNITYSDK_OFFSET(0xFB9FA80)
#define DEIJAKFIEHJ_IAPOIENFNEN_OFFSET UNITYSDK_OFFSET(0xFB9F680)
#define DEIJAKFIEHJ_PBBGJLOCDGD_OFFSET UNITYSDK_OFFSET(0xFB9FAD0)
#define DEIJAKFIEHJ_JNKIHEMNPGD_OFFSET UNITYSDK_OFFSET(0xFB9F420)
#define DEIJAKFIEHJ_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0xFB9FBD0)
#define DEIJAKFIEHJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB9FC20)

namespace offsets {
struct DEIJAKFIEHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79034u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_LMPBADPALGP = 0x18u;
    static constexpr ::std::size_t kField_GKBEFHBAJGJ = 0x20u;
    static constexpr ::std::size_t kField_JNGJMNHJCKG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB9EB40u;
    static constexpr ::std::uintptr_t kRva_OKOBDEFKMDD = 0xFB9EBD0u;
    static constexpr ::std::uintptr_t kRva_IGOBECFIEOO = 0xFB9EDB0u;
    static constexpr ::std::uintptr_t kRva_KDLOAOCCMHH = 0xFB9F0B0u;
    static constexpr ::std::uintptr_t kRva_GBLGGOGFDMO = 0xFB9ECC0u;
    static constexpr ::std::uintptr_t kRva_CPPDIDNKGKF = 0xFB9F5F0u;
    static constexpr ::std::uintptr_t kRva_IECDMNDPBCB = 0xFB9F250u;
    static constexpr ::std::uintptr_t kRva_CKLKBJDCIFF = 0xFB9F770u;
    static constexpr ::std::uintptr_t kRva_FOCOJHOAILK = 0xFB9F820u;
    static constexpr ::std::uintptr_t kRva_JEBDAFCDCIO = 0xFB9F9E0u;
    static constexpr ::std::uintptr_t kRva_JDEAAPJHLHE = 0xFB9FA80u;
    static constexpr ::std::uintptr_t kRva_IAPOIENFNEN = 0xFB9F680u;
    static constexpr ::std::uintptr_t kRva_PBBGJLOCDGD = 0xFB9FAD0u;
    static constexpr ::std::uintptr_t kRva_JNKIHEMNPGD = 0xFB9F420u;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0xFB9FBD0u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB9FC20u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEIJAKFIEHJ_TypeDefinitionIndex = 79034u;
#pragma pack(push, 1)
class DEIJAKFIEHJ : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::RPG::GameCore::GameEntity* LMPBADPALGP; // 0x18
    ::System::Single GKBEFHBAJGJ; // 0x20
    ::System::UInt32 JNGJMNHJCKG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB9EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKOBDEFKMDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKOBDEFKMDD { static constexpr ::std::uintptr_t rva = 0xFB9EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKOBDEFKMDD"; using Fn = Fn_OKOBDEFKMDD; };
    ::System::Void OKOBDEFKMDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_OKOBDEFKMDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_OKOBDEFKMDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGOBECFIEOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGOBECFIEOO { static constexpr ::std::uintptr_t rva = 0xFB9EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGOBECFIEOO"; using Fn = Fn_IGOBECFIEOO; };
    ::System::Void IGOBECFIEOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_IGOBECFIEOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_IGOBECFIEOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDLOAOCCMHH = ::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*);
    struct Hook_KDLOAOCCMHH { static constexpr ::std::uintptr_t rva = 0xFB9F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDLOAOCCMHH"; using Fn = Fn_KDLOAOCCMHH; };
    ::RPG::GameCore::EventManager* KDLOAOCCMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_KDLOAOCCMHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_KDLOAOCCMHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBLGGOGFDMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBLGGOGFDMO { static constexpr ::std::uintptr_t rva = 0xFB9ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBLGGOGFDMO"; using Fn = Fn_GBLGGOGFDMO; };
    ::System::Void GBLGGOGFDMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_GBLGGOGFDMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_GBLGGOGFDMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPPDIDNKGKF = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_CPPDIDNKGKF { static constexpr ::std::uintptr_t rva = 0xFB9F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPDIDNKGKF"; using Fn = Fn_CPPDIDNKGKF; };
    ::System::Void CPPDIDNKGKF(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_CPPDIDNKGKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_CPPDIDNKGKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IECDMNDPBCB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IECDMNDPBCB { static constexpr ::std::uintptr_t rva = 0xFB9F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECDMNDPBCB"; using Fn = Fn_IECDMNDPBCB; };
    ::System::Void IECDMNDPBCB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_IECDMNDPBCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_IECDMNDPBCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKLKBJDCIFF = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_CKLKBJDCIFF { static constexpr ::std::uintptr_t rva = 0xFB9F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKLKBJDCIFF"; using Fn = Fn_CKLKBJDCIFF; };
    ::System::Void CKLKBJDCIFF(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_CKLKBJDCIFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_CKLKBJDCIFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOCOJHOAILK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FOCOJHOAILK { static constexpr ::std::uintptr_t rva = 0xFB9F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOCOJHOAILK"; using Fn = Fn_FOCOJHOAILK; };
    ::System::Single FOCOJHOAILK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_FOCOJHOAILK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_FOCOJHOAILK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEBDAFCDCIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEBDAFCDCIO { static constexpr ::std::uintptr_t rva = 0xFB9F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBDAFCDCIO"; using Fn = Fn_JEBDAFCDCIO; };
    ::System::Void JEBDAFCDCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_JEBDAFCDCIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_JEBDAFCDCIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEAAPJHLHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDEAAPJHLHE { static constexpr ::std::uintptr_t rva = 0xFB9FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEAAPJHLHE"; using Fn = Fn_JDEAAPJHLHE; };
    ::System::Void JDEAAPJHLHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_JDEAAPJHLHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_JDEAAPJHLHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAPOIENFNEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAPOIENFNEN { static constexpr ::std::uintptr_t rva = 0xFB9F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPOIENFNEN"; using Fn = Fn_IAPOIENFNEN; };
    ::System::Void IAPOIENFNEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_IAPOIENFNEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_IAPOIENFNEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBBGJLOCDGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBBGJLOCDGD { static constexpr ::std::uintptr_t rva = 0xFB9FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBGJLOCDGD"; using Fn = Fn_PBBGJLOCDGD; };
    ::System::Void PBBGJLOCDGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_PBBGJLOCDGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_PBBGJLOCDGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNKIHEMNPGD = ::BAPEBJHCHCC* (*)(void*, const ::MethodInfo*);
    struct Hook_JNKIHEMNPGD { static constexpr ::std::uintptr_t rva = 0xFB9F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNKIHEMNPGD"; using Fn = Fn_JNKIHEMNPGD; };
    ::BAPEBJHCHCC* JNKIHEMNPGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_JNKIHEMNPGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAPEBJHCHCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_JNKIHEMNPGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0xFB9FBD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB9FC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIJAKFIEHJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIJAKFIEHJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEIJAKFIEHJ) == 0x28, "DEIJAKFIEHJ size mismatch");
static_assert(offsetof(DEIJAKFIEHJ, LIOAPMDFLPL) == 0x10, "DEIJAKFIEHJ.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(DEIJAKFIEHJ, LMPBADPALGP) == 0x18, "DEIJAKFIEHJ.LMPBADPALGP offset mismatch");
static_assert(offsetof(DEIJAKFIEHJ, GKBEFHBAJGJ) == 0x20, "DEIJAKFIEHJ.GKBEFHBAJGJ offset mismatch");
static_assert(offsetof(DEIJAKFIEHJ, JNGJMNHJCKG) == 0x24, "DEIJAKFIEHJ.JNGJMNHJCKG offset mismatch");
UNITYSDK_DIAG_POP
