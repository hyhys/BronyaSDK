#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFNKILGFDBB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMGOELLIPFJ.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ob/OBDCKDJPOLE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/of/OFDFPOOOKBD.h"

#define FKIFGOIFBGN_CTOR_OFFSET UNITYSDK_OFFSET(0x172581D0)
#define FKIFGOIFBGN_NENKKMABFEA_OFFSET UNITYSDK_OFFSET(0x172583E0)
#define FKIFGOIFBGN_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0x17258690)
#define FKIFGOIFBGN_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x17258700)
#define FKIFGOIFBGN_DAENOGJCGFK_OFFSET UNITYSDK_OFFSET(0x17258770)
#define FKIFGOIFBGN_CMJGCLDCKCM_OFFSET UNITYSDK_OFFSET(0x17258830)

namespace offsets {
struct FKIFGOIFBGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82656u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNELOFAOMM = 0x88u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x90u;
    static constexpr ::std::size_t kField_OJNGNDNFBOB = 0x98u;
    static constexpr ::std::size_t kField_PFKJNAGDADM = 0xA8u;
    static constexpr ::std::size_t kField_OIPGHKBKACB = 0xA9u;
    static constexpr ::std::size_t kField_CAOEPOFEFIB = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172581D0u;
    static constexpr ::std::uintptr_t kRva_NENKKMABFEA = 0x172583E0u;
    static constexpr int kSlot_NENKKMABFEA = 4;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0x17258690u;
    static constexpr int kSlot_PCNAKDOLCCD = 5;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0x17258700u;
    static constexpr int kSlot_MFCDKJIHDEH = 7;
    static constexpr ::std::uintptr_t kRva_DAENOGJCGFK = 0x17258770u;
    static constexpr int kSlot_DAENOGJCGFK = 8;
    static constexpr ::std::uintptr_t kRva_CMJGCLDCKCM = 0x17258830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKIFGOIFBGN_TypeDefinitionIndex = 82656u;
#pragma pack(push, 1)
class FKIFGOIFBGN : public ::AFNKILGFDBB {
public:
    ::NBKJOFGDNFH* GFNELOFAOMM; // 0x88
    ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig* IGHAHBNLIJA; // 0x90
    ::OFDFPOOOKBD OJNGNDNFBOB; // 0x98
    ::System::Boolean PFKJNAGDADM; // 0xA8
    ::System::Boolean OIPGHKBKACB; // 0xA9
    ::std::uint8_t _pad_0xAA[0x6];
    ::FMGOELLIPFJ CAOEPOFEFIB; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172581D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig* a1, ::OMALHIKKDIJ* a2, ::APJDNLGCCMK* a3, ::HKFPKFFNFLK a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIFGOIFBGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIFGOIFBGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NENKKMABFEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NENKKMABFEA { static constexpr ::std::uintptr_t rva = 0x172583E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NENKKMABFEA"; using Fn = Fn_NENKKMABFEA; };
    ::System::Void NENKKMABFEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIFGOIFBGN_NENKKMABFEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIFGOIFBGN_NENKKMABFEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NENKKMABFEA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0x17258690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIFGOIFBGN_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIFGOIFBGN_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0x17258700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIFGOIFBGN_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIFGOIFBGN_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DAENOGJCGFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAENOGJCGFK { static constexpr ::std::uintptr_t rva = 0x17258770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAENOGJCGFK"; using Fn = Fn_DAENOGJCGFK; };
    ::System::Void DAENOGJCGFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIFGOIFBGN_DAENOGJCGFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIFGOIFBGN_DAENOGJCGFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAENOGJCGFK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CMJGCLDCKCM = ::System::Void (*)(void*, ::OBDCKDJPOLE, const ::MethodInfo*);
    struct Hook_CMJGCLDCKCM { static constexpr ::std::uintptr_t rva = 0x17258830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMJGCLDCKCM"; using Fn = Fn_CMJGCLDCKCM; };
    ::System::Void CMJGCLDCKCM(::OBDCKDJPOLE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIFGOIFBGN_CMJGCLDCKCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBDCKDJPOLE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIFGOIFBGN_CMJGCLDCKCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKIFGOIFBGN) == 0xB8, "FKIFGOIFBGN size mismatch");
static_assert(offsetof(FKIFGOIFBGN, GFNELOFAOMM) == 0x88, "FKIFGOIFBGN.GFNELOFAOMM offset mismatch");
static_assert(offsetof(FKIFGOIFBGN, IGHAHBNLIJA) == 0x90, "FKIFGOIFBGN.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FKIFGOIFBGN, OJNGNDNFBOB) == 0x98, "FKIFGOIFBGN.OJNGNDNFBOB offset mismatch");
static_assert(offsetof(FKIFGOIFBGN, PFKJNAGDADM) == 0xA8, "FKIFGOIFBGN.PFKJNAGDADM offset mismatch");
static_assert(offsetof(FKIFGOIFBGN, OIPGHKBKACB) == 0xA9, "FKIFGOIFBGN.OIPGHKBKACB offset mismatch");
static_assert(offsetof(FKIFGOIFBGN, CAOEPOFEFIB) == 0xB0, "FKIFGOIFBGN.CAOEPOFEFIB offset mismatch");
UNITYSDK_DIAG_POP
