#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGNCONNFMHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1749CA80)
#define GGNCONNFMHM_GENGMGHNNNN_OFFSET UNITYSDK_OFFSET(0x1749C480)
#define GGNCONNFMHM_PNFEMLPEKEP_OFFSET UNITYSDK_OFFSET(0x1749C540)
#define GGNCONNFMHM_ALPAKGDECHG_OFFSET UNITYSDK_OFFSET(0x1749C650)
#define GGNCONNFMHM_FJFPBNPPKEN_OFFSET UNITYSDK_OFFSET(0x1749C7D0)
#define GGNCONNFMHM_GEJGJECLMKL_OFFSET UNITYSDK_OFFSET(0x1749C820)
#define GGNCONNFMHM_MMIMMGGHBNO_OFFSET UNITYSDK_OFFSET(0x1749C870)
#define GGNCONNFMHM_HEFAMDHNAEL_OFFSET UNITYSDK_OFFSET(0x1749C8F0)
#define GGNCONNFMHM_GET_DELTATIMEMS_OFFSET UNITYSDK_OFFSET(0x1749C950)
#define GGNCONNFMHM_SET_DELTATIMEMS_OFFSET UNITYSDK_OFFSET(0x1749C960)
#define GGNCONNFMHM_OBJLAMLMGPP_OFFSET UNITYSDK_OFFSET(0x1749C970)
#define GGNCONNFMHM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1749C9C0)
#define GGNCONNFMHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1749CAE0)
#define GGNCONNFMHM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1749CB20)
#define GGNCONNFMHM_GEGCKPLPBHC_OFFSET UNITYSDK_OFFSET(0x1749D110)
#define GGNCONNFMHM_HGNHONJPIHE_OFFSET UNITYSDK_OFFSET(0x1749D1B0)
#define GGNCONNFMHM_OABNBBBAFDP_OFFSET UNITYSDK_OFFSET(0x1749D270)
#define GGNCONNFMHM_LHJJIINNAPM_OFFSET UNITYSDK_OFFSET(0x1749D2E0)
#define GGNCONNFMHM_APGLGDNCLKP_OFFSET UNITYSDK_OFFSET(0x1749CBA0)

namespace offsets {
struct GGNCONNFMHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82326u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_DIOPOIIBLNB = 0x18u;
    static constexpr ::std::size_t kField_EGAHLOHLJPK = 0x20u;
    static constexpr ::std::size_t kField_OAOLDDPLOPC = 0x28u;
    static constexpr ::std::size_t kField_EPLIEMFEILP = 0x30u;
    static constexpr ::std::size_t kField_DILPPOANGMO = 0x38u;
    static constexpr ::std::size_t kField_m_DeltaTimeMs_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1749CA80u;
    static constexpr ::std::uintptr_t kRva_GENGMGHNNNN = 0x1749C480u;
    static constexpr ::std::uintptr_t kRva_PNFEMLPEKEP = 0x1749C540u;
    static constexpr ::std::uintptr_t kRva_ALPAKGDECHG = 0x1749C650u;
    static constexpr ::std::uintptr_t kRva_FJFPBNPPKEN = 0x1749C7D0u;
    static constexpr ::std::uintptr_t kRva_GEJGJECLMKL = 0x1749C820u;
    static constexpr ::std::uintptr_t kRva_MMIMMGGHBNO = 0x1749C870u;
    static constexpr ::std::uintptr_t kRva_HEFAMDHNAEL = 0x1749C8F0u;
    static constexpr ::std::uintptr_t kRva_get_DeltaTimeMs = 0x1749C950u;
    static constexpr ::std::uintptr_t kRva_set_DeltaTimeMs = 0x1749C960u;
    static constexpr ::std::uintptr_t kRva_OBJLAMLMGPP = 0x1749C970u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1749C9C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1749CAE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1749CB20u;
    static constexpr ::std::uintptr_t kRva_GEGCKPLPBHC = 0x1749D110u;
    static constexpr ::std::uintptr_t kRva_HGNHONJPIHE = 0x1749D1B0u;
    static constexpr ::std::uintptr_t kRva_OABNBBBAFDP = 0x1749D270u;
    static constexpr ::std::uintptr_t kRva_LHJJIINNAPM = 0x1749D2E0u;
    static constexpr ::std::uintptr_t kRva_APGLGDNCLKP = 0x1749CBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGNCONNFMHM_TypeDefinitionIndex = 82326u;
#pragma pack(push, 1)
class GGNCONNFMHM : public ::Il2CppObject {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
    ::Il2CppObject* DIOPOIIBLNB; // 0x18
    ::System::Int64 EGAHLOHLJPK; // 0x20
    ::System::Int64 OAOLDDPLOPC; // 0x28
    ::System::Int64 EPLIEMFEILP; // 0x30
    ::System::Int64 DILPPOANGMO; // 0x38
    ::System::UInt32 m_DeltaTimeMs_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1749CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GENGMGHNNNN = ::RPG::Client::CakeRacePVEGameManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GENGMGHNNNN { static constexpr ::std::uintptr_t rva = 0x1749C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GENGMGHNNNN"; using Fn = Fn_GENGMGHNNNN; };
    ::RPG::Client::CakeRacePVEGameManager* GENGMGHNNNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_GENGMGHNNNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRacePVEGameManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_GENGMGHNNNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNFEMLPEKEP = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_PNFEMLPEKEP { static constexpr ::std::uintptr_t rva = 0x1749C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNFEMLPEKEP"; using Fn = Fn_PNFEMLPEKEP; };
    ::System::Int64 PNFEMLPEKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_PNFEMLPEKEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_PNFEMLPEKEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALPAKGDECHG = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ALPAKGDECHG { static constexpr ::std::uintptr_t rva = 0x1749C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALPAKGDECHG"; using Fn = Fn_ALPAKGDECHG; };
    ::System::Int64 ALPAKGDECHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_ALPAKGDECHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_ALPAKGDECHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJFPBNPPKEN = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_FJFPBNPPKEN { static constexpr ::std::uintptr_t rva = 0x1749C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJFPBNPPKEN"; using Fn = Fn_FJFPBNPPKEN; };
    ::System::Int64 FJFPBNPPKEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_FJFPBNPPKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_FJFPBNPPKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEJGJECLMKL = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GEJGJECLMKL { static constexpr ::std::uintptr_t rva = 0x1749C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEJGJECLMKL"; using Fn = Fn_GEJGJECLMKL; };
    ::System::Int64 GEJGJECLMKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_GEJGJECLMKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_GEJGJECLMKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMIMMGGHBNO = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_MMIMMGGHBNO { static constexpr ::std::uintptr_t rva = 0x1749C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIMMGGHBNO"; using Fn = Fn_MMIMMGGHBNO; };
    ::System::Int64 MMIMMGGHBNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_MMIMMGGHBNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_MMIMMGGHBNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEFAMDHNAEL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HEFAMDHNAEL { static constexpr ::std::uintptr_t rva = 0x1749C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFAMDHNAEL"; using Fn = Fn_HEFAMDHNAEL; };
    ::System::Single HEFAMDHNAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_HEFAMDHNAEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_HEFAMDHNAEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeltaTimeMs = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaTimeMs { static constexpr ::std::uintptr_t rva = 0x1749C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaTimeMs"; using Fn = Fn_get_DeltaTimeMs; };
    ::System::UInt32 get_DeltaTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_GET_DELTATIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_GET_DELTATIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeltaTimeMs = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DeltaTimeMs { static constexpr ::std::uintptr_t rva = 0x1749C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeltaTimeMs"; using Fn = Fn_set_DeltaTimeMs; };
    ::System::Void set_DeltaTimeMs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_SET_DELTATIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_SET_DELTATIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBJLAMLMGPP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OBJLAMLMGPP { static constexpr ::std::uintptr_t rva = 0x1749C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJLAMLMGPP"; using Fn = Fn_OBJLAMLMGPP; };
    ::System::Single OBJLAMLMGPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_OBJLAMLMGPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_OBJLAMLMGPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GGNCONNFMHM* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1749C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GGNCONNFMHM* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGNCONNFMHM* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1749CAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1749CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEGCKPLPBHC = ::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_GEGCKPLPBHC { static constexpr ::std::uintptr_t rva = 0x1749D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEGCKPLPBHC"; using Fn = Fn_GEGCKPLPBHC; };
    ::System::Void GEGCKPLPBHC(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_GEGCKPLPBHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_GEGCKPLPBHC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGNHONJPIHE = ::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_HGNHONJPIHE { static constexpr ::std::uintptr_t rva = 0x1749D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNHONJPIHE"; using Fn = Fn_HGNHONJPIHE; };
    ::System::Void HGNHONJPIHE(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_HGNHONJPIHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_HGNHONJPIHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OABNBBBAFDP = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_OABNBBBAFDP { static constexpr ::std::uintptr_t rva = 0x1749D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OABNBBBAFDP"; using Fn = Fn_OABNBBBAFDP; };
    ::System::Void OABNBBBAFDP(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_OABNBBBAFDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_OABNBBBAFDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHJJIINNAPM = ::System::Void (*)(void*, ::System::Int64, ::System::Action*, const ::MethodInfo*);
    struct Hook_LHJJIINNAPM { static constexpr ::std::uintptr_t rva = 0x1749D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJJIINNAPM"; using Fn = Fn_LHJJIINNAPM; };
    ::System::Void LHJJIINNAPM(::System::Int64 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_LHJJIINNAPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_LHJJIINNAPM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APGLGDNCLKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APGLGDNCLKP { static constexpr ::std::uintptr_t rva = 0x1749CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGLGDNCLKP"; using Fn = Fn_APGLGDNCLKP; };
    ::System::Void APGLGDNCLKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNCONNFMHM_APGLGDNCLKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNCONNFMHM_APGLGDNCLKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGNCONNFMHM) == 0x48, "GGNCONNFMHM size mismatch");
static_assert(offsetof(GGNCONNFMHM, PDENFEFCAGN) == 0x10, "GGNCONNFMHM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GGNCONNFMHM, DIOPOIIBLNB) == 0x18, "GGNCONNFMHM.DIOPOIIBLNB offset mismatch");
static_assert(offsetof(GGNCONNFMHM, EGAHLOHLJPK) == 0x20, "GGNCONNFMHM.EGAHLOHLJPK offset mismatch");
static_assert(offsetof(GGNCONNFMHM, OAOLDDPLOPC) == 0x28, "GGNCONNFMHM.OAOLDDPLOPC offset mismatch");
static_assert(offsetof(GGNCONNFMHM, EPLIEMFEILP) == 0x30, "GGNCONNFMHM.EPLIEMFEILP offset mismatch");
static_assert(offsetof(GGNCONNFMHM, DILPPOANGMO) == 0x38, "GGNCONNFMHM.DILPPOANGMO offset mismatch");
static_assert(offsetof(GGNCONNFMHM, m_DeltaTimeMs_k_u_BackingField) == 0x40, "GGNCONNFMHM.m_DeltaTimeMs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
