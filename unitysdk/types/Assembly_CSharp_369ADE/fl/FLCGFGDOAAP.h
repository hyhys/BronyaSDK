#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLCGFGDOAAP_CTOR_OFFSET UNITYSDK_OFFSET(0x17289610)
#define FLCGFGDOAAP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17289670)
#define FLCGFGDOAAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17289FC0)
#define FLCGFGDOAAP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1728A130)
#define FLCGFGDOAAP_HBIBAGDNODD_OFFSET UNITYSDK_OFFSET(0x1728A2B0)
#define FLCGFGDOAAP_HBIBAGDNODD_OFFSET_2 UNITYSDK_OFFSET(0x1728A4B0)
#define FLCGFGDOAAP_NBDCEHAOGLM_OFFSET UNITYSDK_OFFSET(0x1728A630)
#define FLCGFGDOAAP_NBDCEHAOGLM_OFFSET_2 UNITYSDK_OFFSET(0x1728A870)
#define FLCGFGDOAAP_EMMGHDLIPOH_OFFSET UNITYSDK_OFFSET(0x1728AA30)
#define FLCGFGDOAAP_CHEIIOFKPKL_OFFSET UNITYSDK_OFFSET(0x17289E40)
#define FLCGFGDOAAP_EHKLKGOONLG_OFFSET UNITYSDK_OFFSET(0x1728AB50)
#define FLCGFGDOAAP_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x1728ACC0)
#define FLCGFGDOAAP_BIAGMOMFPLL_OFFSET UNITYSDK_OFFSET(0x17289DE0)
#define FLCGFGDOAAP_GNFMDBLFCJI_OFFSET UNITYSDK_OFFSET(0x1728A400)
#define FLCGFGDOAAP_NBDCEHAOGLM_OFFSET_3 UNITYSDK_OFFSET(0x1728A7F0)
#define FLCGFGDOAAP_GET_ID_OFFSET UNITYSDK_OFFSET(0x1728AE20)
#define FLCGFGDOAAP_GET_LOADPERCENT_OFFSET UNITYSDK_OFFSET(0x1728AE30)
#define FLCGFGDOAAP_SET_LOADPERCENT_OFFSET UNITYSDK_OFFSET(0x1728AE40)

namespace offsets {
struct FLCGFGDOAAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72294u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCECMIKFAME = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x1Cu;
    static constexpr ::std::size_t kField_m_LoadPercent_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17289610u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17289670u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17289FC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1728A130u;
    static constexpr ::std::uintptr_t kRva_HBIBAGDNODD = 0x1728A2B0u;
    static constexpr ::std::uintptr_t kRva_HBIBAGDNODD_2 = 0x1728A4B0u;
    static constexpr ::std::uintptr_t kRva_NBDCEHAOGLM = 0x1728A630u;
    static constexpr ::std::uintptr_t kRva_NBDCEHAOGLM_2 = 0x1728A870u;
    static constexpr ::std::uintptr_t kRva_EMMGHDLIPOH = 0x1728AA30u;
    static constexpr ::std::uintptr_t kRva_CHEIIOFKPKL = 0x17289E40u;
    static constexpr ::std::uintptr_t kRva_EHKLKGOONLG = 0x1728AB50u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x1728ACC0u;
    static constexpr ::std::uintptr_t kRva_BIAGMOMFPLL = 0x17289DE0u;
    static constexpr ::std::uintptr_t kRva_GNFMDBLFCJI = 0x1728A400u;
    static constexpr ::std::uintptr_t kRva_NBDCEHAOGLM_3 = 0x1728A7F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x1728AE20u;
    static constexpr ::std::uintptr_t kRva_get_LoadPercent = 0x1728AE30u;
    static constexpr ::std::uintptr_t kRva_set_LoadPercent = 0x1728AE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLCGFGDOAAP_TypeDefinitionIndex = 72294u;
#pragma pack(push, 1)
class FLCGFGDOAAP : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AudienceGroupInstance*>* CCECMIKFAME; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::System::Boolean MHEAIOMEGCA; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single m_LoadPercent_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17289610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17289670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Transform* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17289FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1728A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBIBAGDNODD = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_HBIBAGDNODD { static constexpr ::std::uintptr_t rva = 0x1728A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIBAGDNODD"; using Fn = Fn_HBIBAGDNODD; };
    ::System::Void HBIBAGDNODD(::System::String* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_HBIBAGDNODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_HBIBAGDNODD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBIBAGDNODD_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_HBIBAGDNODD_2 { static constexpr ::std::uintptr_t rva = 0x1728A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIBAGDNODD"; using Fn = Fn_HBIBAGDNODD_2; };
    ::System::Void HBIBAGDNODD_2(::System::UInt32 a1, ::System::String* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_HBIBAGDNODD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_HBIBAGDNODD_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NBDCEHAOGLM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NBDCEHAOGLM { static constexpr ::std::uintptr_t rva = 0x1728A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDCEHAOGLM"; using Fn = Fn_NBDCEHAOGLM; };
    ::System::Void NBDCEHAOGLM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_NBDCEHAOGLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_NBDCEHAOGLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBDCEHAOGLM_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NBDCEHAOGLM_2 { static constexpr ::std::uintptr_t rva = 0x1728A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDCEHAOGLM"; using Fn = Fn_NBDCEHAOGLM_2; };
    ::System::Void NBDCEHAOGLM_2(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_NBDCEHAOGLM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_NBDCEHAOGLM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMMGHDLIPOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMMGHDLIPOH { static constexpr ::std::uintptr_t rva = 0x1728AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMGHDLIPOH"; using Fn = Fn_EMMGHDLIPOH; };
    ::System::Void EMMGHDLIPOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_EMMGHDLIPOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_EMMGHDLIPOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHEIIOFKPKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHEIIOFKPKL { static constexpr ::std::uintptr_t rva = 0x17289E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHEIIOFKPKL"; using Fn = Fn_CHEIIOFKPKL; };
    ::System::Void CHEIIOFKPKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_CHEIIOFKPKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_CHEIIOFKPKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHKLKGOONLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHKLKGOONLG { static constexpr ::std::uintptr_t rva = 0x1728AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKLKGOONLG"; using Fn = Fn_EHKLKGOONLG; };
    ::System::Void EHKLKGOONLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_EHKLKGOONLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_EHKLKGOONLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x1728ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIAGMOMFPLL = ::System::Void (*)(void*, ::RPG::Client::AudienceGroupInstance*, const ::MethodInfo*);
    struct Hook_BIAGMOMFPLL { static constexpr ::std::uintptr_t rva = 0x17289DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIAGMOMFPLL"; using Fn = Fn_BIAGMOMFPLL; };
    ::System::Void BIAGMOMFPLL(::RPG::Client::AudienceGroupInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_BIAGMOMFPLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudienceGroupInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_BIAGMOMFPLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNFMDBLFCJI = ::System::Void (*)(void*, ::RPG::Client::AudienceGroupInstance*, ::System::String*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GNFMDBLFCJI { static constexpr ::std::uintptr_t rva = 0x1728A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNFMDBLFCJI"; using Fn = Fn_GNFMDBLFCJI; };
    ::System::Void GNFMDBLFCJI(::RPG::Client::AudienceGroupInstance* a1, ::System::String* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_GNFMDBLFCJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudienceGroupInstance*, ::System::String*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_GNFMDBLFCJI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NBDCEHAOGLM_3 = ::System::Void (*)(void*, ::RPG::Client::AudienceGroupInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NBDCEHAOGLM_3 { static constexpr ::std::uintptr_t rva = 0x1728A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDCEHAOGLM"; using Fn = Fn_NBDCEHAOGLM_3; };
    ::System::Void NBDCEHAOGLM_3(::RPG::Client::AudienceGroupInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_NBDCEHAOGLM_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudienceGroupInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_NBDCEHAOGLM_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x1728AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadPercent { static constexpr ::std::uintptr_t rva = 0x1728AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadPercent"; using Fn = Fn_get_LoadPercent; };
    ::System::Single get_LoadPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_GET_LOADPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_GET_LOADPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoadPercent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LoadPercent { static constexpr ::std::uintptr_t rva = 0x1728AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoadPercent"; using Fn = Fn_set_LoadPercent; };
    ::System::Void set_LoadPercent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCGFGDOAAP_SET_LOADPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCGFGDOAAP_SET_LOADPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLCGFGDOAAP) == 0x28, "FLCGFGDOAAP size mismatch");
static_assert(offsetof(FLCGFGDOAAP, CCECMIKFAME) == 0x10, "FLCGFGDOAAP.CCECMIKFAME offset mismatch");
static_assert(offsetof(FLCGFGDOAAP, m_ID_k_u_BackingField) == 0x18, "FLCGFGDOAAP.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(FLCGFGDOAAP, MHEAIOMEGCA) == 0x1C, "FLCGFGDOAAP.MHEAIOMEGCA offset mismatch");
static_assert(offsetof(FLCGFGDOAAP, m_LoadPercent_k_u_BackingField) == 0x20, "FLCGFGDOAAP.m_LoadPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
