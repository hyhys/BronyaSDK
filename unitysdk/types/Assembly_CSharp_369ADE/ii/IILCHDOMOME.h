#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define IILCHDOMOME_CTOR_OFFSET UNITYSDK_OFFSET(0xBDCAE00)
#define IILCHDOMOME_CCTOR_OFFSET UNITYSDK_OFFSET(0xBDCC460)
#define IILCHDOMOME_JICINEDKGIM_OFFSET UNITYSDK_OFFSET(0xBDCAE10)
#define IILCHDOMOME_KDLNFPHABCM_OFFSET UNITYSDK_OFFSET(0xBDCB0E0)
#define IILCHDOMOME_GFMAEMPLPIL_OFFSET UNITYSDK_OFFSET(0xBDCB320)
#define IILCHDOMOME_LDBOGNCMGPA_OFFSET UNITYSDK_OFFSET(0xBDCB850)
#define IILCHDOMOME_HMBBJNBBAPL_OFFSET UNITYSDK_OFFSET(0xBDCBBD0)
#define IILCHDOMOME_MNBPIBLHNHO_OFFSET UNITYSDK_OFFSET(0xBDCBCB0)
#define IILCHDOMOME_JDACCOHIFJO_OFFSET UNITYSDK_OFFSET(0xBDCBFA0)
#define IILCHDOMOME_HIKKFLCKLEO_OFFSET UNITYSDK_OFFSET(0xBDCAE80)
#define IILCHDOMOME_EPNGBFGIMLO_OFFSET UNITYSDK_OFFSET(0xBDCC240)
#define IILCHDOMOME_GIGAIFIFJNL_OFFSET UNITYSDK_OFFSET(0xBDCC3F0)
#define IILCHDOMOME_TRYRECONNECT_G_ONFETCHEDLOBBY_5_0_OFFSET UNITYSDK_OFFSET(0xBDCBB10)

namespace offsets {
struct IILCHDOMOME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69165u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPKABFIKOGA = 0x10u;
    static constexpr ::std::uint32_t kStatic_FGDCJJIPIIA = 0x6E6F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDCAE00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBDCC460u;
    static constexpr ::std::uintptr_t kRva_JICINEDKGIM = 0xBDCAE10u;
    static constexpr ::std::uintptr_t kRva_KDLNFPHABCM = 0xBDCB0E0u;
    static constexpr ::std::uintptr_t kRva_GFMAEMPLPIL = 0xBDCB320u;
    static constexpr ::std::uintptr_t kRva_LDBOGNCMGPA = 0xBDCB850u;
    static constexpr ::std::uintptr_t kRva_HMBBJNBBAPL = 0xBDCBBD0u;
    static constexpr ::std::uintptr_t kRva_MNBPIBLHNHO = 0xBDCBCB0u;
    static constexpr ::std::uintptr_t kRva_JDACCOHIFJO = 0xBDCBFA0u;
    static constexpr ::std::uintptr_t kRva_HIKKFLCKLEO = 0xBDCAE80u;
    static constexpr ::std::uintptr_t kRva_EPNGBFGIMLO = 0xBDCC240u;
    static constexpr ::std::uintptr_t kRva_GIGAIFIFJNL = 0xBDCC3F0u;
    static constexpr ::std::uintptr_t kRva_m_TryReconnect_g_u_OnFetchedLobby_5_0 = 0xBDCBB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IILCHDOMOME_TypeDefinitionIndex = 69165u;
#pragma pack(push, 1)
class IILCHDOMOME : public ::Il2CppObject {
public:
    using u_u_O = ::IILCHDOMOME__u_u_O;
    using u_u_c = ::IILCHDOMOME__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::IILCHDOMOME__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::IILCHDOMOME__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass9_0 = ::IILCHDOMOME__u_u_c_u_DisplayClass9_0;
    ::FJPMJPEKLJL PPKABFIKOGA; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::FJPMJPEKLJL, ::System::String*>** StaticGet_FGDCJJIPIIA() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::FJPMJPEKLJL, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(IILCHDOMOME_TypeDefinitionIndex, 0x6E6F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDCAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBDCC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JICINEDKGIM = ::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_JICINEDKGIM { static constexpr ::std::uintptr_t rva = 0xBDCAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICINEDKGIM"; using Fn = Fn_JICINEDKGIM; };
    ::System::Void JICINEDKGIM(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_JICINEDKGIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_JICINEDKGIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDLNFPHABCM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KDLNFPHABCM { static constexpr ::std::uintptr_t rva = 0xBDCB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDLNFPHABCM"; using Fn = Fn_KDLNFPHABCM; };
    ::System::Void KDLNFPHABCM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_KDLNFPHABCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_KDLNFPHABCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFMAEMPLPIL = ::System::Boolean (*)(void*, ::System::UInt64, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GFMAEMPLPIL { static constexpr ::std::uintptr_t rva = 0xBDCB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFMAEMPLPIL"; using Fn = Fn_GFMAEMPLPIL; };
    ::System::Boolean GFMAEMPLPIL(::System::UInt64 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_GFMAEMPLPIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_GFMAEMPLPIL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDBOGNCMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDBOGNCMGPA { static constexpr ::std::uintptr_t rva = 0xBDCB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBOGNCMGPA"; using Fn = Fn_LDBOGNCMGPA; };
    ::System::Void LDBOGNCMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_LDBOGNCMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_LDBOGNCMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMBBJNBBAPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMBBJNBBAPL { static constexpr ::std::uintptr_t rva = 0xBDCBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMBBJNBBAPL"; using Fn = Fn_HMBBJNBBAPL; };
    ::System::Void HMBBJNBBAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_HMBBJNBBAPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_HMBBJNBBAPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNBPIBLHNHO = ::System::Void (*)(::System::UInt64, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MNBPIBLHNHO { static constexpr ::std::uintptr_t rva = 0xBDCBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBPIBLHNHO"; using Fn = Fn_MNBPIBLHNHO; };
    static ::System::Void MNBPIBLHNHO(::System::UInt64 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_MNBPIBLHNHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_MNBPIBLHNHO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JDACCOHIFJO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JDACCOHIFJO { static constexpr ::std::uintptr_t rva = 0xBDCBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDACCOHIFJO"; using Fn = Fn_JDACCOHIFJO; };
    static ::System::Void JDACCOHIFJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_JDACCOHIFJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_JDACCOHIFJO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HIKKFLCKLEO = ::System::Void (*)(::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_HIKKFLCKLEO { static constexpr ::std::uintptr_t rva = 0xBDCAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIKKFLCKLEO"; using Fn = Fn_HIKKFLCKLEO; };
    static ::System::Void HIKKFLCKLEO(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_HIKKFLCKLEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_HIKKFLCKLEO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EPNGBFGIMLO = ::System::Boolean (*)(::RPG::Client::BaseLobby*, ::System::String*, const ::MethodInfo*);
    struct Hook_EPNGBFGIMLO { static constexpr ::std::uintptr_t rva = 0xBDCC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNGBFGIMLO"; using Fn = Fn_EPNGBFGIMLO; };
    static ::System::Boolean EPNGBFGIMLO(::RPG::Client::BaseLobby* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_EPNGBFGIMLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BaseLobby*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_EPNGBFGIMLO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIGAIFIFJNL = ::System::Boolean (*)(::FJPMJPEKLJL, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_GIGAIFIFJNL { static constexpr ::std::uintptr_t rva = 0xBDCC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGAIFIFJNL"; using Fn = Fn_GIGAIFIFJNL; };
    static ::System::Boolean GIGAIFIFJNL(::FJPMJPEKLJL a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_GIGAIFIFJNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FJPMJPEKLJL, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_GIGAIFIFJNL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_TryReconnect_g_u_OnFetchedLobby_5_0 = ::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_m_TryReconnect_g_u_OnFetchedLobby_5_0 { static constexpr ::std::uintptr_t rva = 0xBDCBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryReconnect>g__OnFetchedLobby|5_0"; using Fn = Fn_m_TryReconnect_g_u_OnFetchedLobby_5_0; };
    ::System::Void m_TryReconnect_g_u_OnFetchedLobby_5_0(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_TRYRECONNECT_G_ONFETCHEDLOBBY_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_TRYRECONNECT_G_ONFETCHEDLOBBY_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IILCHDOMOME) == 0x18, "IILCHDOMOME size mismatch");
static_assert(offsetof(IILCHDOMOME, PPKABFIKOGA) == 0x10, "IILCHDOMOME.PPKABFIKOGA offset mismatch");
UNITYSDK_DIAG_POP
