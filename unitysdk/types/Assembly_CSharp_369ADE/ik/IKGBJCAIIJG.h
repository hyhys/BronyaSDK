#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarChangePhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBPNHCICJGF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ho/HOIMPNMCBEI.h"

#define IKGBJCAIIJG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE2E370)
#define IKGBJCAIIJG_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xBE2E380)
#define IKGBJCAIIJG_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xBE2E6E0)
#define IKGBJCAIIJG_TICK_OFFSET UNITYSDK_OFFSET(0xBE2E770)
#define IKGBJCAIIJG_INOMGFMHLDO_OFFSET UNITYSDK_OFFSET(0xBE2E8A0)
#define IKGBJCAIIJG_BHGLNDDNGID_OFFSET UNITYSDK_OFFSET(0xBE2E4E0)
#define IKGBJCAIIJG_HMFIACOJJBE_OFFSET UNITYSDK_OFFSET(0xBE2E960)
#define IKGBJCAIIJG_OCMJCKKEPOI_OFFSET UNITYSDK_OFFSET(0xBE2EAB0)
#define IKGBJCAIIJG_IFDJLCGOHGK_OFFSET UNITYSDK_OFFSET(0xBE2EAF0)
#define IKGBJCAIIJG_ADPHPNPLAAA_OFFSET UNITYSDK_OFFSET(0xBE2F0D0)
#define IKGBJCAIIJG_EIMPPAIPMPC_OFFSET UNITYSDK_OFFSET(0xBE2F150)
#define IKGBJCAIIJG_LGEDKFENNGK_OFFSET UNITYSDK_OFFSET(0xBE2F240)
#define IKGBJCAIIJG_JMLJFMGCGIE_OFFSET UNITYSDK_OFFSET(0xBE2F280)
#define IKGBJCAIIJG_JJNKDJMPEND_OFFSET UNITYSDK_OFFSET(0xBE30210)
#define IKGBJCAIIJG_LGJKDJDMPHP_OFFSET UNITYSDK_OFFSET(0xBE30250)
#define IKGBJCAIIJG_BAPKDEDFOEF_OFFSET UNITYSDK_OFFSET(0xBE30310)

namespace offsets {
struct IKGBJCAIIJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58596u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKHOJJENBAL = 0x28u;
    static constexpr ::std::size_t kField_BBPJCOMHOEC = 0x30u;
    static constexpr ::std::size_t kField_FBICNDALCKD = 0x34u;
    static constexpr ::std::size_t kField_JFGFIDIBMEC = 0x38u;
    static constexpr ::std::size_t kField_CMHIJDOCDFB = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE2E370u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xBE2E380u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xBE2E6E0u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE2E770u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_INOMGFMHLDO = 0xBE2E8A0u;
    static constexpr int kSlot_INOMGFMHLDO = 10;
    static constexpr ::std::uintptr_t kRva_BHGLNDDNGID = 0xBE2E4E0u;
    static constexpr ::std::uintptr_t kRva_HMFIACOJJBE = 0xBE2E960u;
    static constexpr ::std::uintptr_t kRva_OCMJCKKEPOI = 0xBE2EAB0u;
    static constexpr ::std::uintptr_t kRva_IFDJLCGOHGK = 0xBE2EAF0u;
    static constexpr ::std::uintptr_t kRva_ADPHPNPLAAA = 0xBE2F0D0u;
    static constexpr ::std::uintptr_t kRva_EIMPPAIPMPC = 0xBE2F150u;
    static constexpr ::std::uintptr_t kRva_LGEDKFENNGK = 0xBE2F240u;
    static constexpr ::std::uintptr_t kRva_JMLJFMGCGIE = 0xBE2F280u;
    static constexpr ::std::uintptr_t kRva_JJNKDJMPEND = 0xBE30210u;
    static constexpr ::std::uintptr_t kRva_LGJKDJDMPHP = 0xBE30250u;
    static constexpr ::std::uintptr_t kRva_BAPKDEDFOEF = 0xBE30310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKGBJCAIIJG_TypeDefinitionIndex = 58596u;
#pragma pack(push, 1)
class IKGBJCAIIJG : public ::HBPNHCICJGF {
public:
    ::MJAGJLCMBNM* PKHOJJENBAL; // 0x28
    ::RPG::GameCore::AvatarChangePhase BBPJCOMHOEC; // 0x30
    ::System::UInt32 FBICNDALCKD; // 0x34
    ::System::Single JFGFIDIBMEC; // 0x38
    ::System::Int32 CMHIJDOCDFB; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE2E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xBE2E380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xBE2E6E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE2E770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_INOMGFMHLDO = ::HOIMPNMCBEI (*)(void*, const ::MethodInfo*);
    struct Hook_INOMGFMHLDO { static constexpr ::std::uintptr_t rva = 0xBE2E8A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INOMGFMHLDO"; using Fn = Fn_INOMGFMHLDO; };
    ::HOIMPNMCBEI INOMGFMHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_INOMGFMHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_INOMGFMHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HOIMPNMCBEI CallVirtual_INOMGFMHLDO() {
        return ::unitysdk::invoke_virtual<::HOIMPNMCBEI>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BHGLNDDNGID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHGLNDDNGID { static constexpr ::std::uintptr_t rva = 0xBE2E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHGLNDDNGID"; using Fn = Fn_BHGLNDDNGID; };
    ::System::Void BHGLNDDNGID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_BHGLNDDNGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_BHGLNDDNGID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMFIACOJJBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMFIACOJJBE { static constexpr ::std::uintptr_t rva = 0xBE2E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMFIACOJJBE"; using Fn = Fn_HMFIACOJJBE; };
    ::System::Void HMFIACOJJBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_HMFIACOJJBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_HMFIACOJJBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCMJCKKEPOI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OCMJCKKEPOI { static constexpr ::std::uintptr_t rva = 0xBE2EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMJCKKEPOI"; using Fn = Fn_OCMJCKKEPOI; };
    ::System::Boolean OCMJCKKEPOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_OCMJCKKEPOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_OCMJCKKEPOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFDJLCGOHGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFDJLCGOHGK { static constexpr ::std::uintptr_t rva = 0xBE2EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFDJLCGOHGK"; using Fn = Fn_IFDJLCGOHGK; };
    ::System::Void IFDJLCGOHGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_IFDJLCGOHGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_IFDJLCGOHGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADPHPNPLAAA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ADPHPNPLAAA { static constexpr ::std::uintptr_t rva = 0xBE2F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADPHPNPLAAA"; using Fn = Fn_ADPHPNPLAAA; };
    ::System::Boolean ADPHPNPLAAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_ADPHPNPLAAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_ADPHPNPLAAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIMPPAIPMPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIMPPAIPMPC { static constexpr ::std::uintptr_t rva = 0xBE2F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMPPAIPMPC"; using Fn = Fn_EIMPPAIPMPC; };
    ::System::Void EIMPPAIPMPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_EIMPPAIPMPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_EIMPPAIPMPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGEDKFENNGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LGEDKFENNGK { static constexpr ::std::uintptr_t rva = 0xBE2F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGEDKFENNGK"; using Fn = Fn_LGEDKFENNGK; };
    ::System::Boolean LGEDKFENNGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_LGEDKFENNGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_LGEDKFENNGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMLJFMGCGIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMLJFMGCGIE { static constexpr ::std::uintptr_t rva = 0xBE2F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMLJFMGCGIE"; using Fn = Fn_JMLJFMGCGIE; };
    ::System::Void JMLJFMGCGIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_JMLJFMGCGIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_JMLJFMGCGIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNKDJMPEND = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJNKDJMPEND { static constexpr ::std::uintptr_t rva = 0xBE30210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNKDJMPEND"; using Fn = Fn_JJNKDJMPEND; };
    ::System::Boolean JJNKDJMPEND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_JJNKDJMPEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_JJNKDJMPEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGJKDJDMPHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGJKDJDMPHP { static constexpr ::std::uintptr_t rva = 0xBE30250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGJKDJDMPHP"; using Fn = Fn_LGJKDJDMPHP; };
    ::System::Void LGJKDJDMPHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_LGJKDJDMPHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_LGJKDJDMPHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAPKDEDFOEF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BAPKDEDFOEF { static constexpr ::std::uintptr_t rva = 0xBE30310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAPKDEDFOEF"; using Fn = Fn_BAPKDEDFOEF; };
    ::System::Void BAPKDEDFOEF(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGBJCAIIJG_BAPKDEDFOEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGBJCAIIJG_BAPKDEDFOEF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKGBJCAIIJG) == 0x40, "IKGBJCAIIJG size mismatch");
static_assert(offsetof(IKGBJCAIIJG, PKHOJJENBAL) == 0x28, "IKGBJCAIIJG.PKHOJJENBAL offset mismatch");
static_assert(offsetof(IKGBJCAIIJG, BBPJCOMHOEC) == 0x30, "IKGBJCAIIJG.BBPJCOMHOEC offset mismatch");
static_assert(offsetof(IKGBJCAIIJG, FBICNDALCKD) == 0x34, "IKGBJCAIIJG.FBICNDALCKD offset mismatch");
static_assert(offsetof(IKGBJCAIIJG, JFGFIDIBMEC) == 0x38, "IKGBJCAIIJG.JFGFIDIBMEC offset mismatch");
static_assert(offsetof(IKGBJCAIIJG, CMHIJDOCDFB) == 0x3C, "IKGBJCAIIJG.CMHIJDOCDFB offset mismatch");
UNITYSDK_DIAG_POP
