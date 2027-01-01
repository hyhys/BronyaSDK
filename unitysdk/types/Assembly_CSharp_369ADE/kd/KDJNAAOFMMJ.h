#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDJNAAOFMMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D5D90)
#define KDJNAAOFMMJ_FJFAKAKGEIJ_OFFSET UNITYSDK_OFFSET(0xC2B60B0)
#define KDJNAAOFMMJ_CCFPKOGNCMB_OFFSET UNITYSDK_OFFSET(0xC2D5DA0)
#define KDJNAAOFMMJ_HBPAOKBNJIJ_OFFSET UNITYSDK_OFFSET(0xC2D5ED0)
#define KDJNAAOFMMJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC2D6000)
#define KDJNAAOFMMJ_FAGOFCLLAAJ_OFFSET UNITYSDK_OFFSET(0xC2D60D0)
#define KDJNAAOFMMJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC2B66E0)
#define KDJNAAOFMMJ_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC2D62D0)
#define KDJNAAOFMMJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC2B61E0)
#define KDJNAAOFMMJ_MDFBKGOJOJI_OFFSET UNITYSDK_OFFSET(0xC2B6680)
#define KDJNAAOFMMJ_TICK_OFFSET UNITYSDK_OFFSET(0xC2B6410)
#define KDJNAAOFMMJ_LBADKLBIJLM_OFFSET UNITYSDK_OFFSET(0xC2D6310)
#define KDJNAAOFMMJ_OHKOLMODGMD_OFFSET UNITYSDK_OFFSET(0xC2D63A0)
#define KDJNAAOFMMJ_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0xC2D6400)
#define KDJNAAOFMMJ_JCKDNNGALEO_OFFSET UNITYSDK_OFFSET(0xC2D6470)
#define KDJNAAOFMMJ_GET_ONSUCCESS_OFFSET UNITYSDK_OFFSET(0xC2D64D0)
#define KDJNAAOFMMJ_SET_ONSUCCESS_OFFSET UNITYSDK_OFFSET(0xC2D64E0)
#define KDJNAAOFMMJ_GET_ONFAILED_OFFSET UNITYSDK_OFFSET(0xC2D64F0)
#define KDJNAAOFMMJ_SET_ONFAILED_OFFSET UNITYSDK_OFFSET(0xC2D6500)

namespace offsets {
struct KDJNAAOFMMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57088u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnFailed_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnSuccess_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_OACOPLIPPLB = 0x20u;
    static constexpr ::std::size_t kField_EGGNNPNDIDD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2D5D90u;
    static constexpr ::std::uintptr_t kRva_FJFAKAKGEIJ = 0xC2B60B0u;
    static constexpr ::std::uintptr_t kRva_CCFPKOGNCMB = 0xC2D5DA0u;
    static constexpr ::std::uintptr_t kRva_HBPAOKBNJIJ = 0xC2D5ED0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC2D6000u;
    static constexpr ::std::uintptr_t kRva_FAGOFCLLAAJ = 0xC2D60D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC2B66E0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC2D62D0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC2B61E0u;
    static constexpr ::std::uintptr_t kRva_MDFBKGOJOJI = 0xC2B6680u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2B6410u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_LBADKLBIJLM = 0xC2D6310u;
    static constexpr ::std::uintptr_t kRva_OHKOLMODGMD = 0xC2D63A0u;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0xC2D6400u;
    static constexpr ::std::uintptr_t kRva_JCKDNNGALEO = 0xC2D6470u;
    static constexpr ::std::uintptr_t kRva_get_OnSuccess = 0xC2D64D0u;
    static constexpr ::std::uintptr_t kRva_set_OnSuccess = 0xC2D64E0u;
    static constexpr ::std::uintptr_t kRva_get_OnFailed = 0xC2D64F0u;
    static constexpr ::std::uintptr_t kRva_set_OnFailed = 0xC2D6500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDJNAAOFMMJ_TypeDefinitionIndex = 57088u;
#pragma pack(push, 1)
class KDJNAAOFMMJ : public ::Il2CppObject {
public:
    ::System::Action* m_OnFailed_k_u_BackingField; // 0x10
    ::System::Action* m_OnSuccess_k_u_BackingField; // 0x18
    ::GELIALJDFBL* OACOPLIPPLB; // 0x20
    ::System::Boolean EGGNNPNDIDD; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2D5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJFAKAKGEIJ = ::KDJNAAOFMMJ* (*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_FJFAKAKGEIJ { static constexpr ::std::uintptr_t rva = 0xC2B60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJFAKAKGEIJ"; using Fn = Fn_FJFAKAKGEIJ; };
    static ::KDJNAAOFMMJ* FJFAKAKGEIJ(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_FJFAKAKGEIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDJNAAOFMMJ* (*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_FJFAKAKGEIJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CCFPKOGNCMB = ::KDJNAAOFMMJ* (*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_CCFPKOGNCMB { static constexpr ::std::uintptr_t rva = 0xC2D5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCFPKOGNCMB"; using Fn = Fn_CCFPKOGNCMB; };
    static ::KDJNAAOFMMJ* CCFPKOGNCMB(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_CCFPKOGNCMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDJNAAOFMMJ* (*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_CCFPKOGNCMB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HBPAOKBNJIJ = ::KDJNAAOFMMJ* (*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_HBPAOKBNJIJ { static constexpr ::std::uintptr_t rva = 0xC2D5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBPAOKBNJIJ"; using Fn = Fn_HBPAOKBNJIJ; };
    static ::KDJNAAOFMMJ* HBPAOKBNJIJ(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_HBPAOKBNJIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDJNAAOFMMJ* (*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_HBPAOKBNJIJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC2D6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAGOFCLLAAJ = ::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_FAGOFCLLAAJ { static constexpr ::std::uintptr_t rva = 0xC2D60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAGOFCLLAAJ"; using Fn = Fn_FAGOFCLLAAJ; };
    ::System::Void FAGOFCLLAAJ(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_FAGOFCLLAAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_FAGOFCLLAAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC2B66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC2D62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC2B61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDFBKGOJOJI = ::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_MDFBKGOJOJI { static constexpr ::std::uintptr_t rva = 0xC2B6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDFBKGOJOJI"; using Fn = Fn_MDFBKGOJOJI; };
    ::RPG::GameCore::TaskState MDFBKGOJOJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_MDFBKGOJOJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_MDFBKGOJOJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2B6410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LBADKLBIJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBADKLBIJLM { static constexpr ::std::uintptr_t rva = 0xC2D6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBADKLBIJLM"; using Fn = Fn_LBADKLBIJLM; };
    ::System::Void LBADKLBIJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_LBADKLBIJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_LBADKLBIJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHKOLMODGMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OHKOLMODGMD { static constexpr ::std::uintptr_t rva = 0xC2D63A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHKOLMODGMD"; using Fn = Fn_OHKOLMODGMD; };
    ::System::Boolean OHKOLMODGMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_OHKOLMODGMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_OHKOLMODGMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0xC2D6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCKDNNGALEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCKDNNGALEO { static constexpr ::std::uintptr_t rva = 0xC2D6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCKDNNGALEO"; using Fn = Fn_JCKDNNGALEO; };
    ::System::Boolean JCKDNNGALEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_JCKDNNGALEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_JCKDNNGALEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnSuccess = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSuccess { static constexpr ::std::uintptr_t rva = 0xC2D64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSuccess"; using Fn = Fn_get_OnSuccess; };
    ::System::Action* get_OnSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_GET_ONSUCCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_GET_ONSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnSuccess = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnSuccess { static constexpr ::std::uintptr_t rva = 0xC2D64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnSuccess"; using Fn = Fn_set_OnSuccess; };
    ::System::Void set_OnSuccess(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_SET_ONSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_SET_ONSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnFailed = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFailed { static constexpr ::std::uintptr_t rva = 0xC2D64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnFailed"; using Fn = Fn_get_OnFailed; };
    ::System::Action* get_OnFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_GET_ONFAILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_GET_ONFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnFailed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnFailed { static constexpr ::std::uintptr_t rva = 0xC2D6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnFailed"; using Fn = Fn_set_OnFailed; };
    ::System::Void set_OnFailed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDJNAAOFMMJ_SET_ONFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDJNAAOFMMJ_SET_ONFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDJNAAOFMMJ) == 0x30, "KDJNAAOFMMJ size mismatch");
static_assert(offsetof(KDJNAAOFMMJ, m_OnFailed_k_u_BackingField) == 0x10, "KDJNAAOFMMJ.m_OnFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(KDJNAAOFMMJ, m_OnSuccess_k_u_BackingField) == 0x18, "KDJNAAOFMMJ.m_OnSuccess_k_u_BackingField offset mismatch");
static_assert(offsetof(KDJNAAOFMMJ, OACOPLIPPLB) == 0x20, "KDJNAAOFMMJ.OACOPLIPPLB offset mismatch");
static_assert(offsetof(KDJNAAOFMMJ, EGGNNPNDIDD) == 0x28, "KDJNAAOFMMJ.EGGNNPNDIDD offset mismatch");
UNITYSDK_DIAG_POP
