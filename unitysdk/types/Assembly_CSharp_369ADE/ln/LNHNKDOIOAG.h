#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define LNHNKDOIOAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7AFDE0)
#define LNHNKDOIOAG_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xC7AF5E0)
#define LNHNKDOIOAG_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC7AF690)
#define LNHNKDOIOAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7AF8E0)
#define LNHNKDOIOAG_IPMLKFGDOBD_OFFSET UNITYSDK_OFFSET(0xC7AF9C0)
#define LNHNKDOIOAG_CMBJMDHJPMA_OFFSET UNITYSDK_OFFSET(0xC7AF740)
#define LNHNKDOIOAG_CKOPDOBCLEK_OFFSET UNITYSDK_OFFSET(0xC7AFA40)
#define LNHNKDOIOAG_NGIBIIOBKNP_OFFSET UNITYSDK_OFFSET(0xC7AFA90)
#define LNHNKDOIOAG_IAJJDPLNLFH_OFFSET UNITYSDK_OFFSET(0xC7AFAE0)
#define LNHNKDOIOAG_OIDADHCOKEP_OFFSET UNITYSDK_OFFSET(0xC7AFAF0)
#define LNHNKDOIOAG_LHMKCOHPLMN_OFFSET UNITYSDK_OFFSET(0xC7AFB00)
#define LNHNKDOIOAG_NNCMPKBJCDO_OFFSET UNITYSDK_OFFSET(0xC7AFB10)
#define LNHNKDOIOAG_BCOKEPEBNLJ_OFFSET UNITYSDK_OFFSET(0xC7AFB20)
#define LNHNKDOIOAG_PNJPNKJHKLB_OFFSET UNITYSDK_OFFSET(0xC7AFB30)
#define LNHNKDOIOAG_NMILMADLNKN_OFFSET UNITYSDK_OFFSET(0xC7AFB90)
#define LNHNKDOIOAG_FGHPIAJFMLP_OFFSET UNITYSDK_OFFSET(0xC7AFC20)
#define LNHNKDOIOAG_EADIELKMELL_OFFSET UNITYSDK_OFFSET(0xC7AFC80)
#define LNHNKDOIOAG_CJNDJOLIPMD_OFFSET UNITYSDK_OFFSET(0xC7AFDB0)
#define LNHNKDOIOAG_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xC7AFDC0)
#define LNHNKDOIOAG_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xC7AFDD0)

namespace offsets {
struct LNHNKDOIOAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56495u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPJDLPLGCCO = 0x18u;
    static constexpr ::std::size_t kField_MMAALAIAJHB = 0x20u;
    static constexpr ::std::size_t kField_NFJMPCJFBGB = 0x28u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_OCCMBJLCEJI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7AFDE0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xC7AF5E0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC7AF690u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7AF8E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_IPMLKFGDOBD = 0xC7AF9C0u;
    static constexpr ::std::uintptr_t kRva_CMBJMDHJPMA = 0xC7AF740u;
    static constexpr ::std::uintptr_t kRva_CKOPDOBCLEK = 0xC7AFA40u;
    static constexpr int kSlot_CKOPDOBCLEK = 10;
    static constexpr ::std::uintptr_t kRva_NGIBIIOBKNP = 0xC7AFA90u;
    static constexpr int kSlot_NGIBIIOBKNP = 11;
    static constexpr ::std::uintptr_t kRva_IAJJDPLNLFH = 0xC7AFAE0u;
    static constexpr ::std::uintptr_t kRva_OIDADHCOKEP = 0xC7AFAF0u;
    static constexpr ::std::uintptr_t kRva_LHMKCOHPLMN = 0xC7AFB00u;
    static constexpr int kSlot_LHMKCOHPLMN = 12;
    static constexpr ::std::uintptr_t kRva_NNCMPKBJCDO = 0xC7AFB10u;
    static constexpr ::std::uintptr_t kRva_BCOKEPEBNLJ = 0xC7AFB20u;
    static constexpr ::std::uintptr_t kRva_PNJPNKJHKLB = 0xC7AFB30u;
    static constexpr ::std::uintptr_t kRva_NMILMADLNKN = 0xC7AFB90u;
    static constexpr ::std::uintptr_t kRva_FGHPIAJFMLP = 0xC7AFC20u;
    static constexpr ::std::uintptr_t kRva_EADIELKMELL = 0xC7AFC80u;
    static constexpr ::std::uintptr_t kRva_CJNDJOLIPMD = 0xC7AFDB0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xC7AFDC0u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0xC7AFDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNHNKDOIOAG_TypeDefinitionIndex = 56495u;
#pragma pack(push, 1)
class LNHNKDOIOAG : public ::RPG::GameCore::GameComponentBase {
public:
    ::BMICACAAOGP* OPJDLPLGCCO; // 0x18
    ::OPBCNNEEFPP* MMAALAIAJHB; // 0x20
    ::KAOOFGPIBGF* NFJMPCJFBGB; // 0x28
    ::System::Int32 m_Order_k_u_BackingField; // 0x30
    ::System::Boolean OCCMBJLCEJI; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7AFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xC7AF5E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::IVec2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC7AF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::IVec2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IVec2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7AF8E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IPMLKFGDOBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPMLKFGDOBD { static constexpr ::std::uintptr_t rva = 0xC7AF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPMLKFGDOBD"; using Fn = Fn_IPMLKFGDOBD; };
    ::System::Void IPMLKFGDOBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_IPMLKFGDOBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_IPMLKFGDOBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMBJMDHJPMA = ::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CMBJMDHJPMA { static constexpr ::std::uintptr_t rva = 0xC7AF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMBJMDHJPMA"; using Fn = Fn_CMBJMDHJPMA; };
    ::System::Boolean CMBJMDHJPMA(::RPG::GameCore::IVec2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_CMBJMDHJPMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_CMBJMDHJPMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKOPDOBCLEK = ::System::Void (*)(void*, ::BMICACAAOGP*, const ::MethodInfo*);
    struct Hook_CKOPDOBCLEK { static constexpr ::std::uintptr_t rva = 0xC7AFA40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CKOPDOBCLEK"; using Fn = Fn_CKOPDOBCLEK; };
    ::System::Void CKOPDOBCLEK(::BMICACAAOGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_CKOPDOBCLEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMICACAAOGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_CKOPDOBCLEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CKOPDOBCLEK(::BMICACAAOGP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_NGIBIIOBKNP = ::System::Void (*)(void*, ::BMICACAAOGP*, const ::MethodInfo*);
    struct Hook_NGIBIIOBKNP { static constexpr ::std::uintptr_t rva = 0xC7AFA90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NGIBIIOBKNP"; using Fn = Fn_NGIBIIOBKNP; };
    ::System::Void NGIBIIOBKNP(::BMICACAAOGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_NGIBIIOBKNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMICACAAOGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_NGIBIIOBKNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NGIBIIOBKNP(::BMICACAAOGP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_IAJJDPLNLFH = ::OPBCNNEEFPP* (*)(void*, const ::MethodInfo*);
    struct Hook_IAJJDPLNLFH { static constexpr ::std::uintptr_t rva = 0xC7AFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJJDPLNLFH"; using Fn = Fn_IAJJDPLNLFH; };
    ::OPBCNNEEFPP* IAJJDPLNLFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_IAJJDPLNLFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPBCNNEEFPP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_IAJJDPLNLFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIDADHCOKEP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OIDADHCOKEP { static constexpr ::std::uintptr_t rva = 0xC7AFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIDADHCOKEP"; using Fn = Fn_OIDADHCOKEP; };
    ::System::Boolean OIDADHCOKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_OIDADHCOKEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_OIDADHCOKEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHMKCOHPLMN = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LHMKCOHPLMN { static constexpr ::std::uintptr_t rva = 0xC7AFB00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LHMKCOHPLMN"; using Fn = Fn_LHMKCOHPLMN; };
    ::RPG::GameCore::GameEntity* LHMKCOHPLMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_LHMKCOHPLMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_LHMKCOHPLMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_LHMKCOHPLMN() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NNCMPKBJCDO = ::KAOOFGPIBGF* (*)(void*, const ::MethodInfo*);
    struct Hook_NNCMPKBJCDO { static constexpr ::std::uintptr_t rva = 0xC7AFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCMPKBJCDO"; using Fn = Fn_NNCMPKBJCDO; };
    ::KAOOFGPIBGF* NNCMPKBJCDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_NNCMPKBJCDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAOOFGPIBGF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_NNCMPKBJCDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCOKEPEBNLJ = ::BMICACAAOGP* (*)(void*, const ::MethodInfo*);
    struct Hook_BCOKEPEBNLJ { static constexpr ::std::uintptr_t rva = 0xC7AFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCOKEPEBNLJ"; using Fn = Fn_BCOKEPEBNLJ; };
    ::BMICACAAOGP* BCOKEPEBNLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_BCOKEPEBNLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMICACAAOGP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_BCOKEPEBNLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJPNKJHKLB = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_PNJPNKJHKLB { static constexpr ::std::uintptr_t rva = 0xC7AFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJPNKJHKLB"; using Fn = Fn_PNJPNKJHKLB; };
    ::RPG::GameCore::GameEntity* PNJPNKJHKLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_PNJPNKJHKLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_PNJPNKJHKLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMILMADLNKN = ::RPG::GameCore::IVec2 (*)(void*, const ::MethodInfo*);
    struct Hook_NMILMADLNKN { static constexpr ::std::uintptr_t rva = 0xC7AFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMILMADLNKN"; using Fn = Fn_NMILMADLNKN; };
    ::RPG::GameCore::IVec2 NMILMADLNKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_NMILMADLNKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_NMILMADLNKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGHPIAJFMLP = ::System::Void (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_FGHPIAJFMLP { static constexpr ::std::uintptr_t rva = 0xC7AFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHPIAJFMLP"; using Fn = Fn_FGHPIAJFMLP; };
    ::System::Void FGHPIAJFMLP(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_FGHPIAJFMLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_FGHPIAJFMLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EADIELKMELL = ::RPG::GameCore::FixVec3 (*)(void*, const ::MethodInfo*);
    struct Hook_EADIELKMELL { static constexpr ::std::uintptr_t rva = 0xC7AFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EADIELKMELL"; using Fn = Fn_EADIELKMELL; };
    ::RPG::GameCore::FixVec3 EADIELKMELL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_EADIELKMELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_EADIELKMELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJNDJOLIPMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CJNDJOLIPMD { static constexpr ::std::uintptr_t rva = 0xC7AFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJNDJOLIPMD"; using Fn = Fn_CJNDJOLIPMD; };
    ::System::Boolean CJNDJOLIPMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_CJNDJOLIPMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_CJNDJOLIPMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xC7AFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0xC7AFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHNKDOIOAG_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHNKDOIOAG_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNHNKDOIOAG) == 0x38, "LNHNKDOIOAG size mismatch");
static_assert(offsetof(LNHNKDOIOAG, OPJDLPLGCCO) == 0x18, "LNHNKDOIOAG.OPJDLPLGCCO offset mismatch");
static_assert(offsetof(LNHNKDOIOAG, MMAALAIAJHB) == 0x20, "LNHNKDOIOAG.MMAALAIAJHB offset mismatch");
static_assert(offsetof(LNHNKDOIOAG, NFJMPCJFBGB) == 0x28, "LNHNKDOIOAG.NFJMPCJFBGB offset mismatch");
static_assert(offsetof(LNHNKDOIOAG, m_Order_k_u_BackingField) == 0x30, "LNHNKDOIOAG.m_Order_k_u_BackingField offset mismatch");
static_assert(offsetof(LNHNKDOIOAG, OCCMBJLCEJI) == 0x34, "LNHNKDOIOAG.OCCMBJLCEJI offset mismatch");
UNITYSDK_DIAG_POP
