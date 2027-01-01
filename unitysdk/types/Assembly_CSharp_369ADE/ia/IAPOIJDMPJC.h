#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IAPOIJDMPJC_CTOR_OFFSET UNITYSDK_OFFSET(0x17913700)
#define IAPOIJDMPJC_GET_ISINFADE_OFFSET UNITYSDK_OFFSET(0x17913670)
#define IAPOIJDMPJC_SET_ISINFADE_OFFSET UNITYSDK_OFFSET(0x17913680)
#define IAPOIJDMPJC_CBDAPBAGBJE_OFFSET UNITYSDK_OFFSET(0x17913690)
#define IAPOIJDMPJC_GJMPCDMDAEO_OFFSET UNITYSDK_OFFSET(0x179136A0)
#define IAPOIJDMPJC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17913960)
#define IAPOIJDMPJC_NIKJNOFELGN_OFFSET UNITYSDK_OFFSET(0x179139B0)
#define IAPOIJDMPJC_FNDFPIBEJGJ_OFFSET UNITYSDK_OFFSET(0x17913B90)
#define IAPOIJDMPJC_NOFHFKNDBAO_OFFSET UNITYSDK_OFFSET(0x17913890)
#define IAPOIJDMPJC_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0x17913DC0)
#define IAPOIJDMPJC_IJBIGLMOHGO_OFFSET UNITYSDK_OFFSET(0x17913E90)
#define IAPOIJDMPJC_LMNDPDPGJFB_OFFSET UNITYSDK_OFFSET(0x17913AB0)
#define IAPOIJDMPJC_FKDPAGBEHFD_OFFSET UNITYSDK_OFFSET(0x17913F30)
#define IAPOIJDMPJC_NPBLGGGDOLB_OFFSET UNITYSDK_OFFSET(0x17914050)
#define IAPOIJDMPJC_POKDNMNPKME_OFFSET UNITYSDK_OFFSET(0x17913FC0)
#define IAPOIJDMPJC_EKGFNODICMF_OFFSET UNITYSDK_OFFSET(0x17913C10)

namespace offsets {
struct IAPOIJDMPJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59708u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INDMABDHFDH = 0x10u;
    static constexpr ::std::size_t kField_BBIMNOJJLHD = 0x18u;
    static constexpr ::std::size_t kField_KNBIKJLEHMH = 0x20u;
    static constexpr ::std::size_t kField_m_IsInFade_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_GACJIFJFCIA = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17913700u;
    static constexpr ::std::uintptr_t kRva_get_IsInFade = 0x17913670u;
    static constexpr ::std::uintptr_t kRva_set_IsInFade = 0x17913680u;
    static constexpr ::std::uintptr_t kRva_CBDAPBAGBJE = 0x17913690u;
    static constexpr ::std::uintptr_t kRva_GJMPCDMDAEO = 0x179136A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x17913960u;
    static constexpr ::std::uintptr_t kRva_NIKJNOFELGN = 0x179139B0u;
    static constexpr ::std::uintptr_t kRva_FNDFPIBEJGJ = 0x17913B90u;
    static constexpr ::std::uintptr_t kRva_NOFHFKNDBAO = 0x17913890u;
    static constexpr ::std::uintptr_t kRva_LNGDBLEKGHG = 0x17913DC0u;
    static constexpr ::std::uintptr_t kRva_IJBIGLMOHGO = 0x17913E90u;
    static constexpr ::std::uintptr_t kRva_LMNDPDPGJFB = 0x17913AB0u;
    static constexpr ::std::uintptr_t kRva_FKDPAGBEHFD = 0x17913F30u;
    static constexpr ::std::uintptr_t kRva_NPBLGGGDOLB = 0x17914050u;
    static constexpr ::std::uintptr_t kRva_POKDNMNPKME = 0x17913FC0u;
    static constexpr ::std::uintptr_t kRva_EKGFNODICMF = 0x17913C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAPOIJDMPJC_TypeDefinitionIndex = 59708u;
#pragma pack(push, 1)
class IAPOIJDMPJC : public ::Il2CppObject {
public:
    ::NEOCEOCDEAF* INDMABDHFDH; // 0x10
    ::System::Action* BBIMNOJJLHD; // 0x18
    ::RPG::Client::CharacterShaderPropertyTransition* KNBIKJLEHMH; // 0x20
    ::System::Boolean m_IsInFade_k_u_BackingField; // 0x28
    ::System::Boolean GACJIFJFCIA; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17913700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsInFade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInFade { static constexpr ::std::uintptr_t rva = 0x17913670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFade"; using Fn = Fn_get_IsInFade; };
    ::System::Boolean get_IsInFade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_GET_ISINFADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_GET_ISINFADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInFade = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInFade { static constexpr ::std::uintptr_t rva = 0x17913680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInFade"; using Fn = Fn_set_IsInFade; };
    ::System::Void set_IsInFade(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_SET_ISINFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_SET_ISINFADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBDAPBAGBJE = ::RPG::Client::CharacterShaderPropertyTransition* (*)(void*, const ::MethodInfo*);
    struct Hook_CBDAPBAGBJE { static constexpr ::std::uintptr_t rva = 0x17913690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDAPBAGBJE"; using Fn = Fn_CBDAPBAGBJE; };
    ::RPG::Client::CharacterShaderPropertyTransition* CBDAPBAGBJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_CBDAPBAGBJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CharacterShaderPropertyTransition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_CBDAPBAGBJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJMPCDMDAEO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GJMPCDMDAEO { static constexpr ::std::uintptr_t rva = 0x179136A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJMPCDMDAEO"; using Fn = Fn_GJMPCDMDAEO; };
    ::System::Single GJMPCDMDAEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_GJMPCDMDAEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_GJMPCDMDAEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x17913960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIKJNOFELGN = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NIKJNOFELGN { static constexpr ::std::uintptr_t rva = 0x179139B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIKJNOFELGN"; using Fn = Fn_NIKJNOFELGN; };
    ::System::Boolean NIKJNOFELGN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_NIKJNOFELGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_NIKJNOFELGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNDFPIBEJGJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FNDFPIBEJGJ { static constexpr ::std::uintptr_t rva = 0x17913B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNDFPIBEJGJ"; using Fn = Fn_FNDFPIBEJGJ; };
    ::System::Void FNDFPIBEJGJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_FNDFPIBEJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_FNDFPIBEJGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOFHFKNDBAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOFHFKNDBAO { static constexpr ::std::uintptr_t rva = 0x17913890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFHFKNDBAO"; using Fn = Fn_NOFHFKNDBAO; };
    ::System::Void NOFHFKNDBAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_NOFHFKNDBAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_NOFHFKNDBAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGDBLEKGHG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LNGDBLEKGHG { static constexpr ::std::uintptr_t rva = 0x17913DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGDBLEKGHG"; using Fn = Fn_LNGDBLEKGHG; };
    ::System::Void LNGDBLEKGHG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_LNGDBLEKGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_LNGDBLEKGHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJBIGLMOHGO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IJBIGLMOHGO { static constexpr ::std::uintptr_t rva = 0x17913E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJBIGLMOHGO"; using Fn = Fn_IJBIGLMOHGO; };
    ::System::Void IJBIGLMOHGO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_IJBIGLMOHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_IJBIGLMOHGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMNDPDPGJFB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LMNDPDPGJFB { static constexpr ::std::uintptr_t rva = 0x17913AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNDPDPGJFB"; using Fn = Fn_LMNDPDPGJFB; };
    ::System::Void LMNDPDPGJFB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_LMNDPDPGJFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_LMNDPDPGJFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKDPAGBEHFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKDPAGBEHFD { static constexpr ::std::uintptr_t rva = 0x17913F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDPAGBEHFD"; using Fn = Fn_FKDPAGBEHFD; };
    ::System::Void FKDPAGBEHFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_FKDPAGBEHFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_FKDPAGBEHFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPBLGGGDOLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPBLGGGDOLB { static constexpr ::std::uintptr_t rva = 0x17914050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPBLGGGDOLB"; using Fn = Fn_NPBLGGGDOLB; };
    ::System::Void NPBLGGGDOLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_NPBLGGGDOLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_NPBLGGGDOLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POKDNMNPKME = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_POKDNMNPKME { static constexpr ::std::uintptr_t rva = 0x17913FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POKDNMNPKME"; using Fn = Fn_POKDNMNPKME; };
    ::System::Void POKDNMNPKME(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_POKDNMNPKME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_POKDNMNPKME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKGFNODICMF = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_EKGFNODICMF { static constexpr ::std::uintptr_t rva = 0x17913C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKGFNODICMF"; using Fn = Fn_EKGFNODICMF; };
    ::System::Void EKGFNODICMF(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPOIJDMPJC_EKGFNODICMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPOIJDMPJC_EKGFNODICMF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAPOIJDMPJC) == 0x30, "IAPOIJDMPJC size mismatch");
static_assert(offsetof(IAPOIJDMPJC, INDMABDHFDH) == 0x10, "IAPOIJDMPJC.INDMABDHFDH offset mismatch");
static_assert(offsetof(IAPOIJDMPJC, BBIMNOJJLHD) == 0x18, "IAPOIJDMPJC.BBIMNOJJLHD offset mismatch");
static_assert(offsetof(IAPOIJDMPJC, KNBIKJLEHMH) == 0x20, "IAPOIJDMPJC.KNBIKJLEHMH offset mismatch");
static_assert(offsetof(IAPOIJDMPJC, m_IsInFade_k_u_BackingField) == 0x28, "IAPOIJDMPJC.m_IsInFade_k_u_BackingField offset mismatch");
static_assert(offsetof(IAPOIJDMPJC, GACJIFJFCIA) == 0x29, "IAPOIJDMPJC.GACJIFJFCIA offset mismatch");
UNITYSDK_DIAG_POP
