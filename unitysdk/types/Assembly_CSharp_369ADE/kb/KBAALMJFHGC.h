#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cf/CFLDNBDNJFP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHMLAOFIOJD.h"

#define KBAALMJFHGC_ACPIKBFFAJK_OFFSET UNITYSDK_OFFSET(0xC253F00)
#define KBAALMJFHGC_DCLGADJFGOE_OFFSET UNITYSDK_OFFSET(0x19E20)
#define KBAALMJFHGC_ONIFHAIEGFK_OFFSET UNITYSDK_OFFSET(0x19E30)
#define KBAALMJFHGC_MHDLLMPCIOB_OFFSET UNITYSDK_OFFSET(0x19E80)
#define KBAALMJFHGC_DLKPFMBLMHM_OFFSET UNITYSDK_OFFSET(0x19E90)
#define KBAALMJFHGC_GIKHLIIJOAD_OFFSET UNITYSDK_OFFSET(0x19F10)
#define KBAALMJFHGC_OKOODADKCFK_OFFSET UNITYSDK_OFFSET(0x19F60)
#define KBAALMJFHGC_OBLLLLDEJPC_OFFSET UNITYSDK_OFFSET(0x19F70)
#define KBAALMJFHGC_MNBFBOHJIDB_OFFSET UNITYSDK_OFFSET(0x19F80)
#define KBAALMJFHGC_PPDKMFJCCBC_OFFSET UNITYSDK_OFFSET(0x19F90)
#define KBAALMJFHGC_HKCBKOMKBKC_OFFSET UNITYSDK_OFFSET(0x19FA0)
#define KBAALMJFHGC_KPNCCPJADME_OFFSET UNITYSDK_OFFSET(0x19FB0)
#define KBAALMJFHGC_DONJFCFEDKF_OFFSET UNITYSDK_OFFSET(0x19FC0)
#define KBAALMJFHGC_ECHCDHPHJNL_OFFSET UNITYSDK_OFFSET(0x19FD0)
#define KBAALMJFHGC_HEPACNFLHEK_OFFSET UNITYSDK_OFFSET(0x1A040)
#define KBAALMJFHGC_LLPEHAGJHMG_OFFSET UNITYSDK_OFFSET(0x1A0B0)

namespace offsets {
struct KBAALMJFHGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61481u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGAEAJJBFCB = 0x0u;
    static constexpr ::std::size_t kField_PPCGICFPFGD = 0x10u;
    static constexpr ::std::size_t kField_NAMNBALBJPK = 0x18u;
    static constexpr ::std::size_t kField_DIOFGJKGHNF = 0x30u;
    static constexpr ::std::size_t kField_FKELNMFMFNG = 0x48u;
    static constexpr ::std::size_t kField_GBOOLKAMLNJ = 0x49u;
    static constexpr ::std::uintptr_t kRva_ACPIKBFFAJK = 0xC253F00u;
    static constexpr ::std::uintptr_t kRva_DCLGADJFGOE = 0x19E20u;
    static constexpr ::std::uintptr_t kRva_ONIFHAIEGFK = 0x19E30u;
    static constexpr ::std::uintptr_t kRva_MHDLLMPCIOB = 0x19E80u;
    static constexpr ::std::uintptr_t kRva_DLKPFMBLMHM = 0x19E90u;
    static constexpr ::std::uintptr_t kRva_GIKHLIIJOAD = 0x19F10u;
    static constexpr ::std::uintptr_t kRva_OKOODADKCFK = 0x19F60u;
    static constexpr ::std::uintptr_t kRva_OBLLLLDEJPC = 0x19F70u;
    static constexpr ::std::uintptr_t kRva_MNBFBOHJIDB = 0x19F80u;
    static constexpr ::std::uintptr_t kRva_PPDKMFJCCBC = 0x19F90u;
    static constexpr ::std::uintptr_t kRva_HKCBKOMKBKC = 0x19FA0u;
    static constexpr ::std::uintptr_t kRva_KPNCCPJADME = 0x19FB0u;
    static constexpr ::std::uintptr_t kRva_DONJFCFEDKF = 0x19FC0u;
    static constexpr ::std::uintptr_t kRva_ECHCDHPHJNL = 0x19FD0u;
    static constexpr ::std::uintptr_t kRva_HEPACNFLHEK = 0x1A040u;
    static constexpr ::std::uintptr_t kRva_LLPEHAGJHMG = 0x1A0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBAALMJFHGC_TypeDefinitionIndex = 61481u;
#pragma pack(push, 1)
struct KBAALMJFHGC {
    ::KHMLAOFIOJD CGAEAJJBFCB; // 0x0
    ::Il2CppObject* PPCGICFPFGD; // 0x10
    ::std::uint8_t NAMNBALBJPK[0x18]; // 0x18 (opaque: CFLDNBDNJFP)
    ::std::uint8_t DIOFGJKGHNF[0x18]; // 0x30 (opaque: CFLDNBDNJFP)
    ::System::Boolean FKELNMFMFNG; // 0x48
    ::System::Boolean GBOOLKAMLNJ; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ACPIKBFFAJK = ::EILOGENDCCG* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ACPIKBFFAJK { static constexpr ::std::uintptr_t rva = 0xC253F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPIKBFFAJK"; using Fn = Fn_ACPIKBFFAJK; };
    static ::EILOGENDCCG* ACPIKBFFAJK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_ACPIKBFFAJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EILOGENDCCG* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_ACPIKBFFAJK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DCLGADJFGOE = ::EILOGENDCCG* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCLGADJFGOE { static constexpr ::std::uintptr_t rva = 0x19E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCLGADJFGOE"; using Fn = Fn_DCLGADJFGOE; };
    ::EILOGENDCCG* DCLGADJFGOE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_DCLGADJFGOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EILOGENDCCG* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_DCLGADJFGOE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONIFHAIEGFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONIFHAIEGFK { static constexpr ::std::uintptr_t rva = 0x19E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONIFHAIEGFK"; using Fn = Fn_ONIFHAIEGFK; };
    ::System::Void ONIFHAIEGFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_ONIFHAIEGFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_ONIFHAIEGFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHDLLMPCIOB = ::System::Void (*)(void*, ::RPG::GameCore::TargetAliasPrecedence, const ::MethodInfo*);
    struct Hook_MHDLLMPCIOB { static constexpr ::std::uintptr_t rva = 0x19E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHDLLMPCIOB"; using Fn = Fn_MHDLLMPCIOB; };
    ::System::Void MHDLLMPCIOB(::RPG::GameCore::TargetAliasPrecedence a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_MHDLLMPCIOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetAliasPrecedence, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_MHDLLMPCIOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLKPFMBLMHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLKPFMBLMHM { static constexpr ::std::uintptr_t rva = 0x19E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLKPFMBLMHM"; using Fn = Fn_DLKPFMBLMHM; };
    ::System::Void DLKPFMBLMHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_DLKPFMBLMHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_DLKPFMBLMHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIKHLIIJOAD = ::System::Boolean (*)(void*, ::RPG::GameCore::TargetAliasTokenType, const ::MethodInfo*);
    struct Hook_GIKHLIIJOAD { static constexpr ::std::uintptr_t rva = 0x19F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIKHLIIJOAD"; using Fn = Fn_GIKHLIIJOAD; };
    ::System::Boolean GIKHLIIJOAD(::RPG::GameCore::TargetAliasTokenType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_GIKHLIIJOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TargetAliasTokenType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_GIKHLIIJOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKOODADKCFK = ::System::Boolean (*)(void*, ::RPG::GameCore::TargetAliasTokenType, const ::MethodInfo*);
    struct Hook_OKOODADKCFK { static constexpr ::std::uintptr_t rva = 0x19F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKOODADKCFK"; using Fn = Fn_OKOODADKCFK; };
    ::System::Boolean OKOODADKCFK(::RPG::GameCore::TargetAliasTokenType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_OKOODADKCFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TargetAliasTokenType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_OKOODADKCFK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBLLLLDEJPC = ::System::Void (*)(void*, ::RPG::GameCore::TargetAliasTokenType, ::System::String*, const ::MethodInfo*);
    struct Hook_OBLLLLDEJPC { static constexpr ::std::uintptr_t rva = 0x19F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLLLLDEJPC"; using Fn = Fn_OBLLLLDEJPC; };
    ::System::Void OBLLLLDEJPC(::RPG::GameCore::TargetAliasTokenType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_OBLLLLDEJPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetAliasTokenType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_OBLLLLDEJPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNBFBOHJIDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNBFBOHJIDB { static constexpr ::std::uintptr_t rva = 0x19F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBFBOHJIDB"; using Fn = Fn_MNBFBOHJIDB; };
    ::System::Void MNBFBOHJIDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_MNBFBOHJIDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_MNBFBOHJIDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPDKMFJCCBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPDKMFJCCBC { static constexpr ::std::uintptr_t rva = 0x19F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDKMFJCCBC"; using Fn = Fn_PPDKMFJCCBC; };
    ::System::Void PPDKMFJCCBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_PPDKMFJCCBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_PPDKMFJCCBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKCBKOMKBKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKCBKOMKBKC { static constexpr ::std::uintptr_t rva = 0x19FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCBKOMKBKC"; using Fn = Fn_HKCBKOMKBKC; };
    ::System::Void HKCBKOMKBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_HKCBKOMKBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_HKCBKOMKBKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPNCCPJADME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPNCCPJADME { static constexpr ::std::uintptr_t rva = 0x19FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNCCPJADME"; using Fn = Fn_KPNCCPJADME; };
    ::System::Void KPNCCPJADME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_KPNCCPJADME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_KPNCCPJADME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DONJFCFEDKF = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_DONJFCFEDKF { static constexpr ::std::uintptr_t rva = 0x19FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DONJFCFEDKF"; using Fn = Fn_DONJFCFEDKF; };
    ::System::Byte DONJFCFEDKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_DONJFCFEDKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_DONJFCFEDKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECHCDHPHJNL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ECHCDHPHJNL { static constexpr ::std::uintptr_t rva = 0x19FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHCDHPHJNL"; using Fn = Fn_ECHCDHPHJNL; };
    ::System::Void ECHCDHPHJNL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_ECHCDHPHJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_ECHCDHPHJNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEPACNFLHEK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HEPACNFLHEK { static constexpr ::std::uintptr_t rva = 0x1A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPACNFLHEK"; using Fn = Fn_HEPACNFLHEK; };
    ::System::Void HEPACNFLHEK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_HEPACNFLHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_HEPACNFLHEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLPEHAGJHMG = ::System::Void (*)(void*, ::CFLDNBDNJFP, ::System::String*, const ::MethodInfo*);
    struct Hook_LLPEHAGJHMG { static constexpr ::std::uintptr_t rva = 0x1A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLPEHAGJHMG"; using Fn = Fn_LLPEHAGJHMG; };
    ::System::Void LLPEHAGJHMG(::CFLDNBDNJFP a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBAALMJFHGC_LLPEHAGJHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFLDNBDNJFP, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBAALMJFHGC_LLPEHAGJHMG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBAALMJFHGC) == 0x50, "KBAALMJFHGC size mismatch");
static_assert(offsetof(KBAALMJFHGC, CGAEAJJBFCB) == 0x0, "KBAALMJFHGC.CGAEAJJBFCB offset mismatch");
static_assert(offsetof(KBAALMJFHGC, PPCGICFPFGD) == 0x10, "KBAALMJFHGC.PPCGICFPFGD offset mismatch");
static_assert(offsetof(KBAALMJFHGC, NAMNBALBJPK) == 0x18, "KBAALMJFHGC.NAMNBALBJPK offset mismatch");
static_assert(offsetof(KBAALMJFHGC, DIOFGJKGHNF) == 0x30, "KBAALMJFHGC.DIOFGJKGHNF offset mismatch");
static_assert(offsetof(KBAALMJFHGC, FKELNMFMFNG) == 0x48, "KBAALMJFHGC.FKELNMFMFNG offset mismatch");
static_assert(offsetof(KBAALMJFHGC, GBOOLKAMLNJ) == 0x49, "KBAALMJFHGC.GBOOLKAMLNJ offset mismatch");
UNITYSDK_DIAG_POP
