#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OABLCMFIHIC_CTOR_OFFSET UNITYSDK_OFFSET(0xCDDA990)
#define OABLCMFIHIC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDDA8D0)
#define OABLCMFIHIC_LKCEOAJLGDG_OFFSET UNITYSDK_OFFSET(0xCDDA9A0)
#define OABLCMFIHIC_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xCDDAB40)
#define OABLCMFIHIC_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xCDDAB50)
#define OABLCMFIHIC_OBIIJABDNPC_OFFSET UNITYSDK_OFFSET(0xCDDAB60)
#define OABLCMFIHIC_BDBDBFJOIMF_OFFSET UNITYSDK_OFFSET(0xCDDABB0)
#define OABLCMFIHIC_CJOIDMGDHCK_OFFSET UNITYSDK_OFFSET(0xCDDAC00)
#define OABLCMFIHIC_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0xCDDAC50)
#define OABLCMFIHIC_CPPOLMANPCG_OFFSET UNITYSDK_OFFSET(0xCDDACA0)
#define OABLCMFIHIC_KBOKBHFBJLB_OFFSET UNITYSDK_OFFSET(0xCDDADE0)
#define OABLCMFIHIC_CKKIMAGPMBG_OFFSET UNITYSDK_OFFSET(0xCDDB140)
#define OABLCMFIHIC_GIECEACMGIM_OFFSET UNITYSDK_OFFSET(0xCDDB370)
#define OABLCMFIHIC_JODJBIBGKIJ_OFFSET UNITYSDK_OFFSET(0xCDDAE30)
#define OABLCMFIHIC_OCJBOIHDLDM_OFFSET UNITYSDK_OFFSET(0xCDDB190)
#define OABLCMFIHIC_IPLHOBEMKGM_OFFSET UNITYSDK_OFFSET(0xCDDB3C0)

namespace offsets {
struct OABLCMFIHIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64941u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLFPEINBJOI = 0x10u;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDDA990u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCDDA8D0u;
    static constexpr ::std::uintptr_t kRva_LKCEOAJLGDG = 0xCDDA9A0u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xCDDAB40u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0xCDDAB50u;
    static constexpr ::std::uintptr_t kRva_OBIIJABDNPC = 0xCDDAB60u;
    static constexpr ::std::uintptr_t kRva_BDBDBFJOIMF = 0xCDDABB0u;
    static constexpr ::std::uintptr_t kRva_CJOIDMGDHCK = 0xCDDAC00u;
    static constexpr ::std::uintptr_t kRva_MNLPJLBAJKJ = 0xCDDAC50u;
    static constexpr ::std::uintptr_t kRva_CPPOLMANPCG = 0xCDDACA0u;
    static constexpr ::std::uintptr_t kRva_KBOKBHFBJLB = 0xCDDADE0u;
    static constexpr ::std::uintptr_t kRva_CKKIMAGPMBG = 0xCDDB140u;
    static constexpr ::std::uintptr_t kRva_GIECEACMGIM = 0xCDDB370u;
    static constexpr ::std::uintptr_t kRva_JODJBIBGKIJ = 0xCDDAE30u;
    static constexpr ::std::uintptr_t kRva_OCJBOIHDLDM = 0xCDDB190u;
    static constexpr ::std::uintptr_t kRva_IPLHOBEMKGM = 0xCDDB3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OABLCMFIHIC_TypeDefinitionIndex = 64941u;
#pragma pack(push, 1)
class OABLCMFIHIC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::OABLCMFIHIC__u_u_c_u_DisplayClass1_0;
    ::RPG::GameCore::AlleyMapGridConfig* MLFPEINBJOI; // 0x10
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDDA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OABLCMFIHIC* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCDDA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OABLCMFIHIC* BPLPBPMEODA(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OABLCMFIHIC* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LKCEOAJLGDG = ::PMNODEHAEDC* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LKCEOAJLGDG { static constexpr ::std::uintptr_t rva = 0xCDDA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKCEOAJLGDG"; using Fn = Fn_LKCEOAJLGDG; };
    ::PMNODEHAEDC* LKCEOAJLGDG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_LKCEOAJLGDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMNODEHAEDC* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_LKCEOAJLGDG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xCDDAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0xCDDAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBIIJABDNPC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBIIJABDNPC { static constexpr ::std::uintptr_t rva = 0xCDDAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBIIJABDNPC"; using Fn = Fn_OBIIJABDNPC; };
    ::System::Int32 OBIIJABDNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_OBIIJABDNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_OBIIJABDNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDBDBFJOIMF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BDBDBFJOIMF { static constexpr ::std::uintptr_t rva = 0xCDDABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBDBFJOIMF"; using Fn = Fn_BDBDBFJOIMF; };
    ::System::Int32 BDBDBFJOIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_BDBDBFJOIMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_BDBDBFJOIMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJOIDMGDHCK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CJOIDMGDHCK { static constexpr ::std::uintptr_t rva = 0xCDDAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJOIDMGDHCK"; using Fn = Fn_CJOIDMGDHCK; };
    ::System::Single CJOIDMGDHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_CJOIDMGDHCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_CJOIDMGDHCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNLPJLBAJKJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MNLPJLBAJKJ { static constexpr ::std::uintptr_t rva = 0xCDDAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLPJLBAJKJ"; using Fn = Fn_MNLPJLBAJKJ; };
    ::System::String* MNLPJLBAJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_MNLPJLBAJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_MNLPJLBAJKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPPOLMANPCG = ::Il2CppArray<::RPG::GameCore::AlleyWalkableGridItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CPPOLMANPCG { static constexpr ::std::uintptr_t rva = 0xCDDACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPOLMANPCG"; using Fn = Fn_CPPOLMANPCG; };
    ::Il2CppArray<::RPG::GameCore::AlleyWalkableGridItemData*>* CPPOLMANPCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_CPPOLMANPCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AlleyWalkableGridItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_CPPOLMANPCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBOKBHFBJLB = ::Il2CppList<::RPG::GameCore::AlleyShopGridItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KBOKBHFBJLB { static constexpr ::std::uintptr_t rva = 0xCDDADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBOKBHFBJLB"; using Fn = Fn_KBOKBHFBJLB; };
    ::Il2CppList<::RPG::GameCore::AlleyShopGridItemData*>* KBOKBHFBJLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_KBOKBHFBJLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AlleyShopGridItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_KBOKBHFBJLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKKIMAGPMBG = ::Il2CppList<::RPG::GameCore::AlleyDockGridItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CKKIMAGPMBG { static constexpr ::std::uintptr_t rva = 0xCDDB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKIMAGPMBG"; using Fn = Fn_CKKIMAGPMBG; };
    ::Il2CppList<::RPG::GameCore::AlleyDockGridItemData*>* CKKIMAGPMBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_CKKIMAGPMBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AlleyDockGridItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_CKKIMAGPMBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIECEACMGIM = ::Il2CppList<::RPG::GameCore::AlleyBuffGridItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GIECEACMGIM { static constexpr ::std::uintptr_t rva = 0xCDDB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIECEACMGIM"; using Fn = Fn_GIECEACMGIM; };
    ::Il2CppList<::RPG::GameCore::AlleyBuffGridItemData*>* GIECEACMGIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_GIECEACMGIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AlleyBuffGridItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_GIECEACMGIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JODJBIBGKIJ = ::Il2CppList<::RPG::GameCore::AlleyShopGridItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JODJBIBGKIJ { static constexpr ::std::uintptr_t rva = 0xCDDAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODJBIBGKIJ"; using Fn = Fn_JODJBIBGKIJ; };
    ::Il2CppList<::RPG::GameCore::AlleyShopGridItemData*>* JODJBIBGKIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_JODJBIBGKIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AlleyShopGridItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_JODJBIBGKIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCJBOIHDLDM = ::Il2CppList<::RPG::GameCore::AlleyDockGridItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OCJBOIHDLDM { static constexpr ::std::uintptr_t rva = 0xCDDB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJBOIHDLDM"; using Fn = Fn_OCJBOIHDLDM; };
    ::Il2CppList<::RPG::GameCore::AlleyDockGridItemData*>* OCJBOIHDLDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_OCJBOIHDLDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AlleyDockGridItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_OCJBOIHDLDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPLHOBEMKGM = ::Il2CppList<::RPG::GameCore::AlleyBuffGridItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_IPLHOBEMKGM { static constexpr ::std::uintptr_t rva = 0xCDDB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPLHOBEMKGM"; using Fn = Fn_IPLHOBEMKGM; };
    ::Il2CppList<::RPG::GameCore::AlleyBuffGridItemData*>* IPLHOBEMKGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_IPLHOBEMKGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AlleyBuffGridItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_IPLHOBEMKGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OABLCMFIHIC) == 0x20, "OABLCMFIHIC size mismatch");
static_assert(offsetof(OABLCMFIHIC, MLFPEINBJOI) == 0x10, "OABLCMFIHIC.MLFPEINBJOI offset mismatch");
static_assert(offsetof(OABLCMFIHIC, m_MapID_k_u_BackingField) == 0x18, "OABLCMFIHIC.m_MapID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
