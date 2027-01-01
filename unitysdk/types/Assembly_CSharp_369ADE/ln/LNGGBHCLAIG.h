#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/io/IOKPMIHIPGM.h"

#define LNGGBHCLAIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A8B90)
#define LNGGBHCLAIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC7A8360)
#define LNGGBHCLAIG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC7A8520)
#define LNGGBHCLAIG_PHMIHONCBCP_OFFSET UNITYSDK_OFFSET(0xC7A88E0)
#define LNGGBHCLAIG_IJDECGEOHBM_OFFSET UNITYSDK_OFFSET(0xC7A8940)
#define LNGGBHCLAIG_OIGGGIMOGKI_OFFSET UNITYSDK_OFFSET(0xC7A83E0)
#define LNGGBHCLAIG_AACNHMNELFI_OFFSET UNITYSDK_OFFSET(0xC7A8680)
#define LNGGBHCLAIG_PGKHBBDFGDO_OFFSET UNITYSDK_OFFSET(0xC7A8890)
#define LNGGBHCLAIG_OGMNFCJBNIF_OFFSET UNITYSDK_OFFSET(0xC7A8820)
#define LNGGBHCLAIG_GET_SHOWEFFECT_OFFSET UNITYSDK_OFFSET(0xC7A89E0)
#define LNGGBHCLAIG_SET_SHOWEFFECT_OFFSET UNITYSDK_OFFSET(0xC7A89F0)
#define LNGGBHCLAIG_FBBKOEIBGNM_OFFSET UNITYSDK_OFFSET(0xC7A8A00)
#define LNGGBHCLAIG_NHEBCDDLGCO_OFFSET UNITYSDK_OFFSET(0xC7A8A50)
#define LNGGBHCLAIG_GET_ATMOSPHERECONFIG_OFFSET UNITYSDK_OFFSET(0xC7A8B70)
#define LNGGBHCLAIG_SET_ATMOSPHERECONFIG_OFFSET UNITYSDK_OFFSET(0xC7A8B80)

namespace offsets {
struct LNGGBHCLAIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75466u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AtmosphereConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EHNOGCBHACN = 0x18u;
    static constexpr ::std::size_t kField_APCENCANDNM = 0x20u;
    static constexpr ::std::size_t kField_m_ShowEffect_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A8B90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC7A8360u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC7A8520u;
    static constexpr ::std::uintptr_t kRva_PHMIHONCBCP = 0xC7A88E0u;
    static constexpr ::std::uintptr_t kRva_IJDECGEOHBM = 0xC7A8940u;
    static constexpr ::std::uintptr_t kRva_OIGGGIMOGKI = 0xC7A83E0u;
    static constexpr ::std::uintptr_t kRva_AACNHMNELFI = 0xC7A8680u;
    static constexpr ::std::uintptr_t kRva_PGKHBBDFGDO = 0xC7A8890u;
    static constexpr ::std::uintptr_t kRva_OGMNFCJBNIF = 0xC7A8820u;
    static constexpr ::std::uintptr_t kRva_get_ShowEffect = 0xC7A89E0u;
    static constexpr ::std::uintptr_t kRva_set_ShowEffect = 0xC7A89F0u;
    static constexpr ::std::uintptr_t kRva_FBBKOEIBGNM = 0xC7A8A00u;
    static constexpr ::std::uintptr_t kRva_NHEBCDDLGCO = 0xC7A8A50u;
    static constexpr ::std::uintptr_t kRva_get_AtmosphereConfig = 0xC7A8B70u;
    static constexpr ::std::uintptr_t kRva_set_AtmosphereConfig = 0xC7A8B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNGGBHCLAIG_TypeDefinitionIndex = 75466u;
#pragma pack(push, 1)
class LNGGBHCLAIG : public ::Il2CppObject {
public:
    ::PFCHNCGHGNI* m_AtmosphereConfig_k_u_BackingField; // 0x10
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* EHNOGCBHACN; // 0x18
    ::NHIPPCAPNPI* APCENCANDNM; // 0x20
    ::System::Boolean m_ShowEffect_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC7A8360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::IOKPMIHIPGM, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC7A8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::IOKPMIHIPGM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOKPMIHIPGM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHMIHONCBCP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHMIHONCBCP { static constexpr ::std::uintptr_t rva = 0xC7A88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHMIHONCBCP"; using Fn = Fn_PHMIHONCBCP; };
    ::System::Boolean PHMIHONCBCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_PHMIHONCBCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_PHMIHONCBCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJDECGEOHBM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IJDECGEOHBM { static constexpr ::std::uintptr_t rva = 0xC7A8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJDECGEOHBM"; using Fn = Fn_IJDECGEOHBM; };
    ::System::Void IJDECGEOHBM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_IJDECGEOHBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_IJDECGEOHBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIGGGIMOGKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIGGGIMOGKI { static constexpr ::std::uintptr_t rva = 0xC7A83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGGGIMOGKI"; using Fn = Fn_OIGGGIMOGKI; };
    ::System::Void OIGGGIMOGKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_OIGGGIMOGKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_OIGGGIMOGKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AACNHMNELFI = ::System::Void (*)(void*, ::IOKPMIHIPGM, const ::MethodInfo*);
    struct Hook_AACNHMNELFI { static constexpr ::std::uintptr_t rva = 0xC7A8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AACNHMNELFI"; using Fn = Fn_AACNHMNELFI; };
    ::System::Void AACNHMNELFI(::IOKPMIHIPGM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_AACNHMNELFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOKPMIHIPGM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_AACNHMNELFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGKHBBDFGDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGKHBBDFGDO { static constexpr ::std::uintptr_t rva = 0xC7A8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGKHBBDFGDO"; using Fn = Fn_PGKHBBDFGDO; };
    ::System::Void PGKHBBDFGDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_PGKHBBDFGDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_PGKHBBDFGDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGMNFCJBNIF = ::PFCHNCGHGNI* (*)(void*, ::RPG::GameCore::ElationTimeAtmosphereType, const ::MethodInfo*);
    struct Hook_OGMNFCJBNIF { static constexpr ::std::uintptr_t rva = 0xC7A8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGMNFCJBNIF"; using Fn = Fn_OGMNFCJBNIF; };
    ::PFCHNCGHGNI* OGMNFCJBNIF(::RPG::GameCore::ElationTimeAtmosphereType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_OGMNFCJBNIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFCHNCGHGNI* (*)(void*, ::RPG::GameCore::ElationTimeAtmosphereType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_OGMNFCJBNIF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowEffect { static constexpr ::std::uintptr_t rva = 0xC7A89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowEffect"; using Fn = Fn_get_ShowEffect; };
    ::System::Boolean get_ShowEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_GET_SHOWEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_GET_SHOWEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowEffect { static constexpr ::std::uintptr_t rva = 0xC7A89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowEffect"; using Fn = Fn_set_ShowEffect; };
    ::System::Void set_ShowEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_SET_SHOWEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_SET_SHOWEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBBKOEIBGNM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FBBKOEIBGNM { static constexpr ::std::uintptr_t rva = 0xC7A8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBBKOEIBGNM"; using Fn = Fn_FBBKOEIBGNM; };
    ::System::Boolean FBBKOEIBGNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_FBBKOEIBGNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_FBBKOEIBGNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHEBCDDLGCO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NHEBCDDLGCO { static constexpr ::std::uintptr_t rva = 0xC7A8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHEBCDDLGCO"; using Fn = Fn_NHEBCDDLGCO; };
    ::System::Int32 NHEBCDDLGCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_NHEBCDDLGCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_NHEBCDDLGCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AtmosphereConfig = ::PFCHNCGHGNI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtmosphereConfig { static constexpr ::std::uintptr_t rva = 0xC7A8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtmosphereConfig"; using Fn = Fn_get_AtmosphereConfig; };
    ::PFCHNCGHGNI* get_AtmosphereConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_GET_ATMOSPHERECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFCHNCGHGNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_GET_ATMOSPHERECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AtmosphereConfig = ::System::Void (*)(void*, ::PFCHNCGHGNI*, const ::MethodInfo*);
    struct Hook_set_AtmosphereConfig { static constexpr ::std::uintptr_t rva = 0xC7A8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AtmosphereConfig"; using Fn = Fn_set_AtmosphereConfig; };
    ::System::Void set_AtmosphereConfig(::PFCHNCGHGNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGGBHCLAIG_SET_ATMOSPHERECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFCHNCGHGNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGGBHCLAIG_SET_ATMOSPHERECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNGGBHCLAIG) == 0x30, "LNGGBHCLAIG size mismatch");
static_assert(offsetof(LNGGBHCLAIG, m_AtmosphereConfig_k_u_BackingField) == 0x10, "LNGGBHCLAIG.m_AtmosphereConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(LNGGBHCLAIG, EHNOGCBHACN) == 0x18, "LNGGBHCLAIG.EHNOGCBHACN offset mismatch");
static_assert(offsetof(LNGGBHCLAIG, APCENCANDNM) == 0x20, "LNGGBHCLAIG.APCENCANDNM offset mismatch");
static_assert(offsetof(LNGGBHCLAIG, m_ShowEffect_k_u_BackingField) == 0x28, "LNGGBHCLAIG.m_ShowEffect_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
