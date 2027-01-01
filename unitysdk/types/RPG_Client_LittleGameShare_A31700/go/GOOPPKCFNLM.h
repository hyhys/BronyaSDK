#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOPPKCFNLM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E60D200)
#define GOOPPKCFNLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E60D320)
#define GOOPPKCFNLM_JKIKLOBBILC_OFFSET UNITYSDK_OFFSET(0x1E60D370)
#define GOOPPKCFNLM_IEAACLGMBHM_OFFSET UNITYSDK_OFFSET(0x1E5EC280)
#define GOOPPKCFNLM_FFDEJANPJBO_OFFSET UNITYSDK_OFFSET(0x1E60D9D0)
#define GOOPPKCFNLM_GABEFLEDMAN_OFFSET UNITYSDK_OFFSET(0x1E60DB80)
#define GOOPPKCFNLM_KDGMOMKDDAF_OFFSET UNITYSDK_OFFSET(0x1E60DD20)
#define GOOPPKCFNLM_NAPHOIMDDJO_OFFSET UNITYSDK_OFFSET(0x1E60DF00)
#define GOOPPKCFNLM_FPDIIJOFKLI_OFFSET UNITYSDK_OFFSET(0x1E60E2A0)
#define GOOPPKCFNLM_DPAODJHLDAA_OFFSET UNITYSDK_OFFSET(0x1E60E4A0)
#define GOOPPKCFNLM_JDJOKOCAKPP_OFFSET UNITYSDK_OFFSET(0x1E60B9B0)
#define GOOPPKCFNLM_OEBFBJOJJLI_OFFSET UNITYSDK_OFFSET(0x1E60E500)
#define GOOPPKCFNLM_HNPGCLNBPGM_OFFSET UNITYSDK_OFFSET(0x1E60EF20)
#define GOOPPKCFNLM_GET_CATSTATS_OFFSET UNITYSDK_OFFSET(0x1E610890)
#define GOOPPKCFNLM_SET_CATSTATS_OFFSET UNITYSDK_OFFSET(0x1E6108A0)
#define GOOPPKCFNLM_GET_PLAYERSTATS_OFFSET UNITYSDK_OFFSET(0x1E6108B0)
#define GOOPPKCFNLM_SET_PLAYERSTATS_OFFSET UNITYSDK_OFFSET(0x1E6108C0)

namespace offsets {
struct GOOPPKCFNLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38915u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CatStats_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_HNEPHOKFEFC = 0x20u;
    static constexpr ::std::size_t kField_m_PlayerStats_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E60D200u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E60D320u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JKIKLOBBILC = 0x1E60D370u;
    static constexpr ::std::uintptr_t kRva_IEAACLGMBHM = 0x1E5EC280u;
    static constexpr ::std::uintptr_t kRva_FFDEJANPJBO = 0x1E60D9D0u;
    static constexpr ::std::uintptr_t kRva_GABEFLEDMAN = 0x1E60DB80u;
    static constexpr ::std::uintptr_t kRva_KDGMOMKDDAF = 0x1E60DD20u;
    static constexpr ::std::uintptr_t kRva_NAPHOIMDDJO = 0x1E60DF00u;
    static constexpr ::std::uintptr_t kRva_FPDIIJOFKLI = 0x1E60E2A0u;
    static constexpr ::std::uintptr_t kRva_DPAODJHLDAA = 0x1E60E4A0u;
    static constexpr ::std::uintptr_t kRva_JDJOKOCAKPP = 0x1E60B9B0u;
    static constexpr ::std::uintptr_t kRva_OEBFBJOJJLI = 0x1E60E500u;
    static constexpr ::std::uintptr_t kRva_HNPGCLNBPGM = 0x1E60EF20u;
    static constexpr ::std::uintptr_t kRva_get_CatStats = 0x1E610890u;
    static constexpr ::std::uintptr_t kRva_set_CatStats = 0x1E6108A0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerStats = 0x1E6108B0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerStats = 0x1E6108C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOOPPKCFNLM_TypeDefinitionIndex = 38915u;
#pragma pack(push, 1)
class GOOPPKCFNLM : public ::Il2CppObject {
public:
    using CatStatType = ::GOOPPKCFNLM__CatStatType;
    using ModifyType = ::GOOPPKCFNLM__ModifyType;
    using JEONFGGOCAH = ::GOOPPKCFNLM__JEONFGGOCAH;
    using DAEOICOABDN = ::GOOPPKCFNLM__DAEOICOABDN;
    using u_u_c = ::GOOPPKCFNLM__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__JEONFGGOCAH*>* m_CatStats_k_u_BackingField; // 0x10
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x18
    ::System::String* HNEPHOKFEFC; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__DAEOICOABDN*>* m_PlayerStats_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E60D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E60D320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKIKLOBBILC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKIKLOBBILC { static constexpr ::std::uintptr_t rva = 0x1E60D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIKLOBBILC"; using Fn = Fn_JKIKLOBBILC; };
    ::System::Void JKIKLOBBILC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_JKIKLOBBILC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_JKIKLOBBILC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEAACLGMBHM = ::System::Void (*)(void*, ::System::UInt32, ::GOOPPKCFNLM__CatStatType, ::GOOPPKCFNLM__ModifyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IEAACLGMBHM { static constexpr ::std::uintptr_t rva = 0x1E5EC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEAACLGMBHM"; using Fn = Fn_IEAACLGMBHM; };
    ::System::Void IEAACLGMBHM(::System::UInt32 a1, ::GOOPPKCFNLM__CatStatType a2, ::GOOPPKCFNLM__ModifyType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_IEAACLGMBHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::GOOPPKCFNLM__CatStatType, ::GOOPPKCFNLM__ModifyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_IEAACLGMBHM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FFDEJANPJBO = ::System::UInt32 (*)(void*, ::System::UInt32, ::GOOPPKCFNLM__CatStatType, const ::MethodInfo*);
    struct Hook_FFDEJANPJBO { static constexpr ::std::uintptr_t rva = 0x1E60D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFDEJANPJBO"; using Fn = Fn_FFDEJANPJBO; };
    ::System::UInt32 FFDEJANPJBO(::System::UInt32 a1, ::GOOPPKCFNLM__CatStatType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_FFDEJANPJBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::GOOPPKCFNLM__CatStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_FFDEJANPJBO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GABEFLEDMAN = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GABEFLEDMAN { static constexpr ::std::uintptr_t rva = 0x1E60DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GABEFLEDMAN"; using Fn = Fn_GABEFLEDMAN; };
    ::System::Void GABEFLEDMAN(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_GABEFLEDMAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_GABEFLEDMAN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KDGMOMKDDAF = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KDGMOMKDDAF { static constexpr ::std::uintptr_t rva = 0x1E60DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDGMOMKDDAF"; using Fn = Fn_KDGMOMKDDAF; };
    ::System::UInt32 KDGMOMKDDAF(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_KDGMOMKDDAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_KDGMOMKDDAF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NAPHOIMDDJO = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NAPHOIMDDJO { static constexpr ::std::uintptr_t rva = 0x1E60DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAPHOIMDDJO"; using Fn = Fn_NAPHOIMDDJO; };
    ::System::Void NAPHOIMDDJO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_NAPHOIMDDJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_NAPHOIMDDJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPDIIJOFKLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPDIIJOFKLI { static constexpr ::std::uintptr_t rva = 0x1E60E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPDIIJOFKLI"; using Fn = Fn_FPDIIJOFKLI; };
    ::System::Void FPDIIJOFKLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_FPDIIJOFKLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_FPDIIJOFKLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPAODJHLDAA = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_DPAODJHLDAA { static constexpr ::std::uintptr_t rva = 0x1E60E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPAODJHLDAA"; using Fn = Fn_DPAODJHLDAA; };
    ::System::Void DPAODJHLDAA(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_DPAODJHLDAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_DPAODJHLDAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDJOKOCAKPP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JDJOKOCAKPP { static constexpr ::std::uintptr_t rva = 0x1E60B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDJOKOCAKPP"; using Fn = Fn_JDJOKOCAKPP; };
    ::System::Void JDJOKOCAKPP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_JDJOKOCAKPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_JDJOKOCAKPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEBFBJOJJLI = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OEBFBJOJJLI { static constexpr ::std::uintptr_t rva = 0x1E60E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEBFBJOJJLI"; using Fn = Fn_OEBFBJOJJLI; };
    ::System::Void OEBFBJOJJLI(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_OEBFBJOJJLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_OEBFBJOJJLI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNPGCLNBPGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNPGCLNBPGM { static constexpr ::std::uintptr_t rva = 0x1E60EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPGCLNBPGM"; using Fn = Fn_HNPGCLNBPGM; };
    ::System::Void HNPGCLNBPGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_HNPGCLNBPGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_HNPGCLNBPGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatStats = ::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__JEONFGGOCAH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatStats { static constexpr ::std::uintptr_t rva = 0x1E610890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatStats"; using Fn = Fn_get_CatStats; };
    ::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__JEONFGGOCAH*>* get_CatStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_GET_CATSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__JEONFGGOCAH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_GET_CATSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatStats = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__JEONFGGOCAH*>*, const ::MethodInfo*);
    struct Hook_set_CatStats { static constexpr ::std::uintptr_t rva = 0x1E6108A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatStats"; using Fn = Fn_set_CatStats; };
    ::System::Void set_CatStats(::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__JEONFGGOCAH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_SET_CATSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__JEONFGGOCAH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_SET_CATSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerStats = ::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__DAEOICOABDN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerStats { static constexpr ::std::uintptr_t rva = 0x1E6108B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerStats"; using Fn = Fn_get_PlayerStats; };
    ::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__DAEOICOABDN*>* get_PlayerStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_GET_PLAYERSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__DAEOICOABDN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_GET_PLAYERSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerStats = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__DAEOICOABDN*>*, const ::MethodInfo*);
    struct Hook_set_PlayerStats { static constexpr ::std::uintptr_t rva = 0x1E6108C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerStats"; using Fn = Fn_set_PlayerStats; };
    ::System::Void set_PlayerStats(::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__DAEOICOABDN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_SET_PLAYERSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::GOOPPKCFNLM__DAEOICOABDN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_SET_PLAYERSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOOPPKCFNLM) == 0x30, "GOOPPKCFNLM size mismatch");
static_assert(offsetof(GOOPPKCFNLM, m_CatStats_k_u_BackingField) == 0x10, "GOOPPKCFNLM.m_CatStats_k_u_BackingField offset mismatch");
static_assert(offsetof(GOOPPKCFNLM, PDENFEFCAGN) == 0x18, "GOOPPKCFNLM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GOOPPKCFNLM, HNEPHOKFEFC) == 0x20, "GOOPPKCFNLM.HNEPHOKFEFC offset mismatch");
static_assert(offsetof(GOOPPKCFNLM, m_PlayerStats_k_u_BackingField) == 0x28, "GOOPPKCFNLM.m_PlayerStats_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
