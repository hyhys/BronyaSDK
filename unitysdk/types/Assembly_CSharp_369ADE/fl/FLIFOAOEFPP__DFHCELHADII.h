#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLIFOAOEFPP_DFHCELHADII_CTOR_OFFSET UNITYSDK_OFFSET(0x17294240)
#define FLIFOAOEFPP_DFHCELHADII_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17294250)
#define FLIFOAOEFPP_DFHCELHADII_JFHALMNHFPG_OFFSET UNITYSDK_OFFSET(0x172942A0)
#define FLIFOAOEFPP_DFHCELHADII_HIGNGFIDPPP_OFFSET UNITYSDK_OFFSET(0x17294300)
#define FLIFOAOEFPP_DFHCELHADII_ILNNNELLBDP_OFFSET UNITYSDK_OFFSET(0x172943B0)
#define FLIFOAOEFPP_DFHCELHADII_EKCOJIFNHCB_OFFSET UNITYSDK_OFFSET(0x17294430)
#define FLIFOAOEFPP_DFHCELHADII_MLNFBDJHHBB_OFFSET UNITYSDK_OFFSET(0x172944A0)
#define FLIFOAOEFPP_DFHCELHADII_OEIPPNCECNL_OFFSET UNITYSDK_OFFSET(0x17294510)
#define FLIFOAOEFPP_DFHCELHADII_BEOLENDHJII_OFFSET UNITYSDK_OFFSET(0x17294580)
#define FLIFOAOEFPP_DFHCELHADII_BIAKKKABHOM_OFFSET UNITYSDK_OFFSET(0x172945D0)

namespace offsets {
struct FLIFOAOEFPP__DFHCELHADII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86114u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMLLKHJKPOD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17294240u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17294250u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
    static constexpr ::std::uintptr_t kRva_JFHALMNHFPG = 0x172942A0u;
    static constexpr int kSlot_JFHALMNHFPG = 5;
    static constexpr ::std::uintptr_t kRva_HIGNGFIDPPP = 0x17294300u;
    static constexpr int kSlot_HIGNGFIDPPP = 6;
    static constexpr ::std::uintptr_t kRva_ILNNNELLBDP = 0x172943B0u;
    static constexpr int kSlot_ILNNNELLBDP = 7;
    static constexpr ::std::uintptr_t kRva_EKCOJIFNHCB = 0x17294430u;
    static constexpr int kSlot_EKCOJIFNHCB = 8;
    static constexpr ::std::uintptr_t kRva_MLNFBDJHHBB = 0x172944A0u;
    static constexpr int kSlot_MLNFBDJHHBB = 9;
    static constexpr ::std::uintptr_t kRva_OEIPPNCECNL = 0x17294510u;
    static constexpr int kSlot_OEIPPNCECNL = 10;
    static constexpr ::std::uintptr_t kRva_BEOLENDHJII = 0x17294580u;
    static constexpr int kSlot_BEOLENDHJII = 11;
    static constexpr ::std::uintptr_t kRva_BIAKKKABHOM = 0x172945D0u;
    static constexpr int kSlot_BIAKKKABHOM = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLIFOAOEFPP__DFHCELHADII_TypeDefinitionIndex = 86114u;
#pragma pack(push, 1)
class FLIFOAOEFPP__DFHCELHADII : public ::Il2CppObject {
public:
    ::FLIFOAOEFPP* AMLLKHJKPOD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FLIFOAOEFPP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17294240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FLIFOAOEFPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_DFHCELHADII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLIFOAOEFPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_DFHCELHADII_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17294250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_DFHCELHADII_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_DFHCELHADII_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JFHALMNHFPG = ::System::Void (*)(void*, ::LCIKABPABHK*, const ::MethodInfo*);
    struct Hook_JFHALMNHFPG { static constexpr ::std::uintptr_t rva = 0x172942A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JFHALMNHFPG"; using Fn = Fn_JFHALMNHFPG; };
    ::System::Void JFHALMNHFPG(::LCIKABPABHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_DFHCELHADII_JFHALMNHFPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCIKABPABHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_DFHCELHADII_JFHALMNHFPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JFHALMNHFPG(::LCIKABPABHK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HIGNGFIDPPP = ::System::Void (*)(void*, ::HBBPNKMJFBF*, const ::MethodInfo*);
    struct Hook_HIGNGFIDPPP { static constexpr ::std::uintptr_t rva = 0x17294300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HIGNGFIDPPP"; using Fn = Fn_HIGNGFIDPPP; };
    ::System::Void HIGNGFIDPPP(::HBBPNKMJFBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_DFHCELHADII_HIGNGFIDPPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBBPNKMJFBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_DFHCELHADII_HIGNGFIDPPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HIGNGFIDPPP(::HBBPNKMJFBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ILNNNELLBDP = ::System::Boolean (*)(void*, ::HBBPNKMJFBF*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ILNNNELLBDP { static constexpr ::std::uintptr_t rva = 0x172943B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ILNNNELLBDP"; using Fn = Fn_ILNNNELLBDP; };
    ::System::Boolean ILNNNELLBDP(::HBBPNKMJFBF* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_DFHCELHADII_ILNNNELLBDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBBPNKMJFBF*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_DFHCELHADII_ILNNNELLBDP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ILNNNELLBDP(::HBBPNKMJFBF* a1, ::System::UInt32 a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_EKCOJIFNHCB = ::System::Boolean (*)(void*, ::HBBPNKMJFBF*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, const ::MethodInfo*);
    struct Hook_EKCOJIFNHCB { static constexpr ::std::uintptr_t rva = 0x17294430u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EKCOJIFNHCB"; using Fn = Fn_EKCOJIFNHCB; };
    ::System::Boolean EKCOJIFNHCB(::HBBPNKMJFBF* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_DFHCELHADII_EKCOJIFNHCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBBPNKMJFBF*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_DFHCELHADII_EKCOJIFNHCB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EKCOJIFNHCB(::HBBPNKMJFBF* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_MLNFBDJHHBB = ::System::Boolean (*)(void*, ::HJLMNPJFEMI*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, const ::MethodInfo*);
    struct Hook_MLNFBDJHHBB { static constexpr ::std::uintptr_t rva = 0x172944A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MLNFBDJHHBB"; using Fn = Fn_MLNFBDJHHBB; };
    ::System::Boolean MLNFBDJHHBB(::HJLMNPJFEMI* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_DFHCELHADII_MLNFBDJHHBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HJLMNPJFEMI*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_DFHCELHADII_MLNFBDJHHBB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MLNFBDJHHBB(::HJLMNPJFEMI* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_OEIPPNCECNL = ::System::Boolean (*)(void*, ::NMNFJDBNBPG*, ::OMDAIEBIDMP*, const ::MethodInfo*);
    struct Hook_OEIPPNCECNL { static constexpr ::std::uintptr_t rva = 0x17294510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OEIPPNCECNL"; using Fn = Fn_OEIPPNCECNL; };
    ::System::Boolean OEIPPNCECNL(::NMNFJDBNBPG* a1, ::OMDAIEBIDMP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_DFHCELHADII_OEIPPNCECNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NMNFJDBNBPG*, ::OMDAIEBIDMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_DFHCELHADII_OEIPPNCECNL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OEIPPNCECNL(::NMNFJDBNBPG* a1, ::OMDAIEBIDMP* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_BEOLENDHJII = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BEOLENDHJII { static constexpr ::std::uintptr_t rva = 0x17294580u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BEOLENDHJII"; using Fn = Fn_BEOLENDHJII; };
    ::System::Boolean BEOLENDHJII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_DFHCELHADII_BEOLENDHJII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_DFHCELHADII_BEOLENDHJII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BEOLENDHJII() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_BIAKKKABHOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BIAKKKABHOM { static constexpr ::std::uintptr_t rva = 0x172945D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "BIAKKKABHOM"; using Fn = Fn_BIAKKKABHOM; };
    ::System::Boolean BIAKKKABHOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIFOAOEFPP_DFHCELHADII_BIAKKKABHOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIFOAOEFPP_DFHCELHADII_BIAKKKABHOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BIAKKKABHOM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLIFOAOEFPP__DFHCELHADII) == 0x18, "FLIFOAOEFPP__DFHCELHADII size mismatch");
static_assert(offsetof(FLIFOAOEFPP__DFHCELHADII, AMLLKHJKPOD) == 0x10, "FLIFOAOEFPP__DFHCELHADII.AMLLKHJKPOD offset mismatch");
UNITYSDK_DIAG_POP
