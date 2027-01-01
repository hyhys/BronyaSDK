#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANLGEIBGCFF__ECoverImgState.h"

#define ANLGEIBGCFF_CTOR_OFFSET UNITYSDK_OFFSET(0x170C2BB0)
#define ANLGEIBGCFF_FEAOGEMGHAP_OFFSET UNITYSDK_OFFSET(0x170C2C60)
#define ANLGEIBGCFF_MOLJFIPDMBL_OFFSET UNITYSDK_OFFSET(0x170C31E0)
#define ANLGEIBGCFF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x170C3390)
#define ANLGEIBGCFF_IBCGIINEDLO_OFFSET UNITYSDK_OFFSET(0x170C35D0)
#define ANLGEIBGCFF_BKKNMALBAOO_OFFSET UNITYSDK_OFFSET(0x170C3650)
#define ANLGEIBGCFF_HKLKIPIKNCK_OFFSET UNITYSDK_OFFSET(0x170C2E20)
#define ANLGEIBGCFF_ELCNIIMKPHO_OFFSET UNITYSDK_OFFSET(0x170C36A0)
#define ANLGEIBGCFF_KBLCFMOKHIG_OFFSET UNITYSDK_OFFSET(0x170C3020)
#define ANLGEIBGCFF_PBIBIGBIKIL_OFFSET UNITYSDK_OFFSET(0x170C34A0)
#define ANLGEIBGCFF_HPDOEILDLKC_OFFSET UNITYSDK_OFFSET(0x170C3510)
#define ANLGEIBGCFF_CBOKAIGJIBL_OFFSET UNITYSDK_OFFSET(0x170C39A0)
#define ANLGEIBGCFF_OLPFPJJHDKD_OFFSET UNITYSDK_OFFSET(0x170C37C0)
#define ANLGEIBGCFF_NHPJKCAOCJO_OFFSET UNITYSDK_OFFSET(0x170C30F0)
#define ANLGEIBGCFF_KKNOMHMKECA_OFFSET UNITYSDK_OFFSET(0x170C3A30)
#define ANLGEIBGCFF_GET_DEBUGPHASEREMAINSECONDS_OFFSET UNITYSDK_OFFSET(0x170C3B40)
#define ANLGEIBGCFF_SET_DEBUGPHASEREMAINSECONDS_OFFSET UNITYSDK_OFFSET(0x170C3B50)
#define ANLGEIBGCFF_GET_DEBUGHOLDSECONDS_OFFSET UNITYSDK_OFFSET(0x170C3B60)
#define ANLGEIBGCFF_SET_DEBUGHOLDSECONDS_OFFSET UNITYSDK_OFFSET(0x170C3B70)

namespace offsets {
struct ANLGEIBGCFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87326u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x10u;
    static constexpr ::std::size_t kField_FKIDFLIMFGM = 0x18u;
    static constexpr ::std::size_t kField_ONEECBFKDFP = 0x20u;
    static constexpr ::std::size_t kField_CJDNFGANEKG = 0x28u;
    static constexpr ::std::size_t kField_ANKEBBNJMGK = 0x30u;
    static constexpr ::std::size_t kField_OLEEIPHBJKB = 0x38u;
    static constexpr ::std::size_t kField_NIDMGGBEGNH = 0x40u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x44u;
    static constexpr ::std::size_t kField_m_DebugHoldSeconds_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_DebugPhaseRemainSeconds_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170C2BB0u;
    static constexpr ::std::uintptr_t kRva_FEAOGEMGHAP = 0x170C2C60u;
    static constexpr ::std::uintptr_t kRva_MOLJFIPDMBL = 0x170C31E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x170C3390u;
    static constexpr ::std::uintptr_t kRva_IBCGIINEDLO = 0x170C35D0u;
    static constexpr ::std::uintptr_t kRva_BKKNMALBAOO = 0x170C3650u;
    static constexpr ::std::uintptr_t kRva_HKLKIPIKNCK = 0x170C2E20u;
    static constexpr ::std::uintptr_t kRva_ELCNIIMKPHO = 0x170C36A0u;
    static constexpr ::std::uintptr_t kRva_KBLCFMOKHIG = 0x170C3020u;
    static constexpr ::std::uintptr_t kRva_PBIBIGBIKIL = 0x170C34A0u;
    static constexpr ::std::uintptr_t kRva_HPDOEILDLKC = 0x170C3510u;
    static constexpr ::std::uintptr_t kRva_CBOKAIGJIBL = 0x170C39A0u;
    static constexpr ::std::uintptr_t kRva_OLPFPJJHDKD = 0x170C37C0u;
    static constexpr ::std::uintptr_t kRva_NHPJKCAOCJO = 0x170C30F0u;
    static constexpr ::std::uintptr_t kRva_KKNOMHMKECA = 0x170C3A30u;
    static constexpr ::std::uintptr_t kRva_get_DebugPhaseRemainSeconds = 0x170C3B40u;
    static constexpr ::std::uintptr_t kRva_set_DebugPhaseRemainSeconds = 0x170C3B50u;
    static constexpr ::std::uintptr_t kRva_get_DebugHoldSeconds = 0x170C3B60u;
    static constexpr ::std::uintptr_t kRva_set_DebugHoldSeconds = 0x170C3B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANLGEIBGCFF_TypeDefinitionIndex = 87326u;
#pragma pack(push, 1)
class ANLGEIBGCFF : public ::Il2CppObject {
public:
    using ECoverImgState = ::ANLGEIBGCFF__ECoverImgState;
    ::LGPGJCMAMMM* NHJIMBADBEN; // 0x10
    ::System::String* FKIDFLIMFGM; // 0x18
    ::UnityEngine::Transform* ONEECBFKDFP; // 0x20
    ::UnityEngine::Animation* CJDNFGANEKG; // 0x28
    ::UnityEngine::RectTransform* ANKEBBNJMGK; // 0x30
    ::System::Random* OLEEIPHBJKB; // 0x38
    ::System::Boolean NIDMGGBEGNH; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::ANLGEIBGCFF__ECoverImgState DLNIGFGLPLJ; // 0x44
    ::System::Single m_DebugHoldSeconds_k_u_BackingField; // 0x48
    ::System::Single m_DebugPhaseRemainSeconds_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::RectTransform*, ::UnityEngine::Animation*, ::LGPGJCMAMMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170C2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::Animation* a3, ::LGPGJCMAMMM* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::RectTransform*, ::UnityEngine::Animation*, ::LGPGJCMAMMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FEAOGEMGHAP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FEAOGEMGHAP { static constexpr ::std::uintptr_t rva = 0x170C2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEAOGEMGHAP"; using Fn = Fn_FEAOGEMGHAP; };
    ::System::Void FEAOGEMGHAP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_FEAOGEMGHAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_FEAOGEMGHAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOLJFIPDMBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOLJFIPDMBL { static constexpr ::std::uintptr_t rva = 0x170C31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLJFIPDMBL"; using Fn = Fn_MOLJFIPDMBL; };
    ::System::Void MOLJFIPDMBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_MOLJFIPDMBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_MOLJFIPDMBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x170C3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBCGIINEDLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBCGIINEDLO { static constexpr ::std::uintptr_t rva = 0x170C35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCGIINEDLO"; using Fn = Fn_IBCGIINEDLO; };
    ::System::Void IBCGIINEDLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_IBCGIINEDLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_IBCGIINEDLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKKNMALBAOO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BKKNMALBAOO { static constexpr ::std::uintptr_t rva = 0x170C3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKNMALBAOO"; using Fn = Fn_BKKNMALBAOO; };
    ::System::Void BKKNMALBAOO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_BKKNMALBAOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_BKKNMALBAOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKLKIPIKNCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKLKIPIKNCK { static constexpr ::std::uintptr_t rva = 0x170C2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKLKIPIKNCK"; using Fn = Fn_HKLKIPIKNCK; };
    ::System::Void HKLKIPIKNCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_HKLKIPIKNCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_HKLKIPIKNCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELCNIIMKPHO = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ELCNIIMKPHO { static constexpr ::std::uintptr_t rva = 0x170C36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELCNIIMKPHO"; using Fn = Fn_ELCNIIMKPHO; };
    ::System::Single ELCNIIMKPHO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_ELCNIIMKPHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_ELCNIIMKPHO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBLCFMOKHIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBLCFMOKHIG { static constexpr ::std::uintptr_t rva = 0x170C3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLCFMOKHIG"; using Fn = Fn_KBLCFMOKHIG; };
    ::System::Void KBLCFMOKHIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_KBLCFMOKHIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_KBLCFMOKHIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBIBIGBIKIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBIBIGBIKIL { static constexpr ::std::uintptr_t rva = 0x170C34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBIBIGBIKIL"; using Fn = Fn_PBIBIGBIKIL; };
    ::System::Void PBIBIGBIKIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_PBIBIGBIKIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_PBIBIGBIKIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPDOEILDLKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPDOEILDLKC { static constexpr ::std::uintptr_t rva = 0x170C3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDOEILDLKC"; using Fn = Fn_HPDOEILDLKC; };
    ::System::Void HPDOEILDLKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_HPDOEILDLKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_HPDOEILDLKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBOKAIGJIBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBOKAIGJIBL { static constexpr ::std::uintptr_t rva = 0x170C39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBOKAIGJIBL"; using Fn = Fn_CBOKAIGJIBL; };
    ::System::Void CBOKAIGJIBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_CBOKAIGJIBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_CBOKAIGJIBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLPFPJJHDKD = ::System::Boolean (*)(void*, ::System::String*, ::ANLGEIBGCFF__ECoverImgState, const ::MethodInfo*);
    struct Hook_OLPFPJJHDKD { static constexpr ::std::uintptr_t rva = 0x170C37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLPFPJJHDKD"; using Fn = Fn_OLPFPJJHDKD; };
    ::System::Boolean OLPFPJJHDKD(::System::String* a1, ::ANLGEIBGCFF__ECoverImgState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_OLPFPJJHDKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::ANLGEIBGCFF__ECoverImgState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_OLPFPJJHDKD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHPJKCAOCJO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPJKCAOCJO { static constexpr ::std::uintptr_t rva = 0x170C30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPJKCAOCJO"; using Fn = Fn_NHPJKCAOCJO; };
    ::System::Void NHPJKCAOCJO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_NHPJKCAOCJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_NHPJKCAOCJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKNOMHMKECA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KKNOMHMKECA { static constexpr ::std::uintptr_t rva = 0x170C3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNOMHMKECA"; using Fn = Fn_KKNOMHMKECA; };
    ::System::String* KKNOMHMKECA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_KKNOMHMKECA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_KKNOMHMKECA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DebugPhaseRemainSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugPhaseRemainSeconds { static constexpr ::std::uintptr_t rva = 0x170C3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugPhaseRemainSeconds"; using Fn = Fn_get_DebugPhaseRemainSeconds; };
    ::System::Single get_DebugPhaseRemainSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_GET_DEBUGPHASEREMAINSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_GET_DEBUGPHASEREMAINSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DebugPhaseRemainSeconds = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DebugPhaseRemainSeconds { static constexpr ::std::uintptr_t rva = 0x170C3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DebugPhaseRemainSeconds"; using Fn = Fn_set_DebugPhaseRemainSeconds; };
    ::System::Void set_DebugPhaseRemainSeconds(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_SET_DEBUGPHASEREMAINSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_SET_DEBUGPHASEREMAINSECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DebugHoldSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugHoldSeconds { static constexpr ::std::uintptr_t rva = 0x170C3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugHoldSeconds"; using Fn = Fn_get_DebugHoldSeconds; };
    ::System::Single get_DebugHoldSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_GET_DEBUGHOLDSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_GET_DEBUGHOLDSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DebugHoldSeconds = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DebugHoldSeconds { static constexpr ::std::uintptr_t rva = 0x170C3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DebugHoldSeconds"; using Fn = Fn_set_DebugHoldSeconds; };
    ::System::Void set_DebugHoldSeconds(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGEIBGCFF_SET_DEBUGHOLDSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGEIBGCFF_SET_DEBUGHOLDSECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANLGEIBGCFF) == 0x50, "ANLGEIBGCFF size mismatch");
static_assert(offsetof(ANLGEIBGCFF, NHJIMBADBEN) == 0x10, "ANLGEIBGCFF.NHJIMBADBEN offset mismatch");
static_assert(offsetof(ANLGEIBGCFF, FKIDFLIMFGM) == 0x18, "ANLGEIBGCFF.FKIDFLIMFGM offset mismatch");
static_assert(offsetof(ANLGEIBGCFF, ONEECBFKDFP) == 0x20, "ANLGEIBGCFF.ONEECBFKDFP offset mismatch");
static_assert(offsetof(ANLGEIBGCFF, CJDNFGANEKG) == 0x28, "ANLGEIBGCFF.CJDNFGANEKG offset mismatch");
static_assert(offsetof(ANLGEIBGCFF, ANKEBBNJMGK) == 0x30, "ANLGEIBGCFF.ANKEBBNJMGK offset mismatch");
static_assert(offsetof(ANLGEIBGCFF, OLEEIPHBJKB) == 0x38, "ANLGEIBGCFF.OLEEIPHBJKB offset mismatch");
static_assert(offsetof(ANLGEIBGCFF, NIDMGGBEGNH) == 0x40, "ANLGEIBGCFF.NIDMGGBEGNH offset mismatch");
static_assert(offsetof(ANLGEIBGCFF, DLNIGFGLPLJ) == 0x44, "ANLGEIBGCFF.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(ANLGEIBGCFF, m_DebugHoldSeconds_k_u_BackingField) == 0x48, "ANLGEIBGCFF.m_DebugHoldSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(ANLGEIBGCFF, m_DebugPhaseRemainSeconds_k_u_BackingField) == 0x4C, "ANLGEIBGCFF.m_DebugPhaseRemainSeconds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
