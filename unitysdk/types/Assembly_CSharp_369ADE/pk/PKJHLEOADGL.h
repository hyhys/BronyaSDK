#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKJHLEOADGL_CTOR_OFFSET UNITYSDK_OFFSET(0xD413440)
#define PKJHLEOADGL_GET_TABALL_OFFSET UNITYSDK_OFFSET(0xD4129D0)
#define PKJHLEOADGL_GET_TABRARITY3_OFFSET UNITYSDK_OFFSET(0xD4129E0)
#define PKJHLEOADGL_GET_TABRARITY2_OFFSET UNITYSDK_OFFSET(0xD4129F0)
#define PKJHLEOADGL_GET_TABRARITY1_OFFSET UNITYSDK_OFFSET(0xD412A00)
#define PKJHLEOADGL_FHIBBCCFNKI_OFFSET UNITYSDK_OFFSET(0xD412A10)
#define PKJHLEOADGL_OBBILKCFGBA_OFFSET UNITYSDK_OFFSET(0xD412B70)
#define PKJHLEOADGL_HLHBNPDDCME_OFFSET UNITYSDK_OFFSET(0xD412BB0)
#define PKJHLEOADGL_ADD_ONSELECTEDINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0xD413200)
#define PKJHLEOADGL_REMOVE_ONSELECTEDINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0xD413260)
#define PKJHLEOADGL_IALCCDEIGOH_OFFSET UNITYSDK_OFFSET(0xD4132C0)
#define PKJHLEOADGL_DALJHMNDLJK_OFFSET UNITYSDK_OFFSET(0xD413380)
#define PKJHLEOADGL_CKBIDFALIDG_OFFSET UNITYSDK_OFFSET(0xD412FB0)
#define PKJHLEOADGL_GET_SWITCHPREVCOMMAND_B_25_0_OFFSET UNITYSDK_OFFSET(0xD414230)
#define PKJHLEOADGL_GET_SWITCHNEXTCOMMAND_B_28_0_OFFSET UNITYSDK_OFFSET(0xD4144C0)

namespace offsets {
struct PKJHLEOADGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84158u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TabRarity2_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TabRarity1_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TabAll_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_MDBCOONFKIL = 0x28u;
    static constexpr ::std::size_t kField_m_TabRarity3_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GKFIAPLMDDN = 0x38u;
    static constexpr ::std::size_t kField_IKKCNIADIOP = 0x40u;
    static constexpr ::std::size_t kField_BAEHGOMJIND = 0x48u;
    static constexpr ::std::size_t kField_OnSelectedIndexChanged = 0x50u;
    static constexpr ::std::size_t kField_MOJFNNMLDNH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD413440u;
    static constexpr ::std::uintptr_t kRva_get_TabAll = 0xD4129D0u;
    static constexpr ::std::uintptr_t kRva_get_TabRarity3 = 0xD4129E0u;
    static constexpr ::std::uintptr_t kRva_get_TabRarity2 = 0xD4129F0u;
    static constexpr ::std::uintptr_t kRva_get_TabRarity1 = 0xD412A00u;
    static constexpr ::std::uintptr_t kRva_FHIBBCCFNKI = 0xD412A10u;
    static constexpr ::std::uintptr_t kRva_OBBILKCFGBA = 0xD412B70u;
    static constexpr ::std::uintptr_t kRva_HLHBNPDDCME = 0xD412BB0u;
    static constexpr ::std::uintptr_t kRva_add_OnSelectedIndexChanged = 0xD413200u;
    static constexpr ::std::uintptr_t kRva_remove_OnSelectedIndexChanged = 0xD413260u;
    static constexpr ::std::uintptr_t kRva_IALCCDEIGOH = 0xD4132C0u;
    static constexpr ::std::uintptr_t kRva_DALJHMNDLJK = 0xD413380u;
    static constexpr ::std::uintptr_t kRva_CKBIDFALIDG = 0xD412FB0u;
    static constexpr ::std::uintptr_t kRva__get_SwitchPrevCommand_b_u_25_0 = 0xD414230u;
    static constexpr ::std::uintptr_t kRva__get_SwitchNextCommand_b_u_28_0 = 0xD4144C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKJHLEOADGL_TypeDefinitionIndex = 84158u;
#pragma pack(push, 1)
class PKJHLEOADGL : public ::Il2CppObject {
public:
    using u_u_c = ::PKJHLEOADGL__u_u_c;
    using u_u_c_u_DisplayClass29_0 = ::PKJHLEOADGL__u_u_c_u_DisplayClass29_0;
    ::KPMLCCHLLKG* m_TabRarity2_k_u_BackingField; // 0x10
    ::KPMLCCHLLKG* m_TabRarity1_k_u_BackingField; // 0x18
    ::KPMLCCHLLKG* m_TabAll_k_u_BackingField; // 0x20
    ::INFDNKHJDPP* MDBCOONFKIL; // 0x28
    ::KPMLCCHLLKG* m_TabRarity3_k_u_BackingField; // 0x30
    ::Il2CppObject* GKFIAPLMDDN; // 0x38
    ::CEEGMMCFCBG* IKKCNIADIOP; // 0x40
    ::CEEGMMCFCBG* BAEHGOMJIND; // 0x48
    ::System::Action* OnSelectedIndexChanged; // 0x50
    ::System::Int32 MOJFNNMLDNH; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::INFDNKHJDPP*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD413440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::INFDNKHJDPP* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INFDNKHJDPP*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TabAll = ::KPMLCCHLLKG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabAll { static constexpr ::std::uintptr_t rva = 0xD4129D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabAll"; using Fn = Fn_get_TabAll; };
    ::KPMLCCHLLKG* get_TabAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_GET_TABALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPMLCCHLLKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_GET_TABALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabRarity3 = ::KPMLCCHLLKG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabRarity3 { static constexpr ::std::uintptr_t rva = 0xD4129E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabRarity3"; using Fn = Fn_get_TabRarity3; };
    ::KPMLCCHLLKG* get_TabRarity3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_GET_TABRARITY3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPMLCCHLLKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_GET_TABRARITY3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabRarity2 = ::KPMLCCHLLKG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabRarity2 { static constexpr ::std::uintptr_t rva = 0xD4129F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabRarity2"; using Fn = Fn_get_TabRarity2; };
    ::KPMLCCHLLKG* get_TabRarity2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_GET_TABRARITY2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPMLCCHLLKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_GET_TABRARITY2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabRarity1 = ::KPMLCCHLLKG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabRarity1 { static constexpr ::std::uintptr_t rva = 0xD412A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabRarity1"; using Fn = Fn_get_TabRarity1; };
    ::KPMLCCHLLKG* get_TabRarity1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_GET_TABRARITY1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPMLCCHLLKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_GET_TABRARITY1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHIBBCCFNKI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHIBBCCFNKI { static constexpr ::std::uintptr_t rva = 0xD412A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHIBBCCFNKI"; using Fn = Fn_FHIBBCCFNKI; };
    ::System::Boolean FHIBBCCFNKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_FHIBBCCFNKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_FHIBBCCFNKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBBILKCFGBA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBBILKCFGBA { static constexpr ::std::uintptr_t rva = 0xD412B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBILKCFGBA"; using Fn = Fn_OBBILKCFGBA; };
    ::System::Int32 OBBILKCFGBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_OBBILKCFGBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_OBBILKCFGBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLHBNPDDCME = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HLHBNPDDCME { static constexpr ::std::uintptr_t rva = 0xD412BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHBNPDDCME"; using Fn = Fn_HLHBNPDDCME; };
    ::System::Void HLHBNPDDCME(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_HLHBNPDDCME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_HLHBNPDDCME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSelectedIndexChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnSelectedIndexChanged { static constexpr ::std::uintptr_t rva = 0xD413200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSelectedIndexChanged"; using Fn = Fn_add_OnSelectedIndexChanged; };
    ::System::Void add_OnSelectedIndexChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_ADD_ONSELECTEDINDEXCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_ADD_ONSELECTEDINDEXCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSelectedIndexChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnSelectedIndexChanged { static constexpr ::std::uintptr_t rva = 0xD413260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSelectedIndexChanged"; using Fn = Fn_remove_OnSelectedIndexChanged; };
    ::System::Void remove_OnSelectedIndexChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_REMOVE_ONSELECTEDINDEXCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_REMOVE_ONSELECTEDINDEXCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IALCCDEIGOH = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_IALCCDEIGOH { static constexpr ::std::uintptr_t rva = 0xD4132C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALCCDEIGOH"; using Fn = Fn_IALCCDEIGOH; };
    ::CEEGMMCFCBG* IALCCDEIGOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_IALCCDEIGOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_IALCCDEIGOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DALJHMNDLJK = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_DALJHMNDLJK { static constexpr ::std::uintptr_t rva = 0xD413380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALJHMNDLJK"; using Fn = Fn_DALJHMNDLJK; };
    ::CEEGMMCFCBG* DALJHMNDLJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_DALJHMNDLJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_DALJHMNDLJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKBIDFALIDG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CKBIDFALIDG { static constexpr ::std::uintptr_t rva = 0xD412FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBIDFALIDG"; using Fn = Fn_CKBIDFALIDG; };
    ::System::Void CKBIDFALIDG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_CKBIDFALIDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_CKBIDFALIDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_SwitchPrevCommand_b_u_25_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_SwitchPrevCommand_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xD414230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SwitchPrevCommand>b__25_0"; using Fn = Fn__get_SwitchPrevCommand_b_u_25_0; };
    ::System::Void _get_SwitchPrevCommand_b_u_25_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_GET_SWITCHPREVCOMMAND_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_GET_SWITCHPREVCOMMAND_B_25_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SwitchNextCommand_b_u_28_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_SwitchNextCommand_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xD4144C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SwitchNextCommand>b__28_0"; using Fn = Fn__get_SwitchNextCommand_b_u_28_0; };
    ::System::Void _get_SwitchNextCommand_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_GET_SWITCHNEXTCOMMAND_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_GET_SWITCHNEXTCOMMAND_B_28_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKJHLEOADGL) == 0x60, "PKJHLEOADGL size mismatch");
static_assert(offsetof(PKJHLEOADGL, m_TabRarity2_k_u_BackingField) == 0x10, "PKJHLEOADGL.m_TabRarity2_k_u_BackingField offset mismatch");
static_assert(offsetof(PKJHLEOADGL, m_TabRarity1_k_u_BackingField) == 0x18, "PKJHLEOADGL.m_TabRarity1_k_u_BackingField offset mismatch");
static_assert(offsetof(PKJHLEOADGL, m_TabAll_k_u_BackingField) == 0x20, "PKJHLEOADGL.m_TabAll_k_u_BackingField offset mismatch");
static_assert(offsetof(PKJHLEOADGL, MDBCOONFKIL) == 0x28, "PKJHLEOADGL.MDBCOONFKIL offset mismatch");
static_assert(offsetof(PKJHLEOADGL, m_TabRarity3_k_u_BackingField) == 0x30, "PKJHLEOADGL.m_TabRarity3_k_u_BackingField offset mismatch");
static_assert(offsetof(PKJHLEOADGL, GKFIAPLMDDN) == 0x38, "PKJHLEOADGL.GKFIAPLMDDN offset mismatch");
static_assert(offsetof(PKJHLEOADGL, IKKCNIADIOP) == 0x40, "PKJHLEOADGL.IKKCNIADIOP offset mismatch");
static_assert(offsetof(PKJHLEOADGL, BAEHGOMJIND) == 0x48, "PKJHLEOADGL.BAEHGOMJIND offset mismatch");
static_assert(offsetof(PKJHLEOADGL, OnSelectedIndexChanged) == 0x50, "PKJHLEOADGL.OnSelectedIndexChanged offset mismatch");
static_assert(offsetof(PKJHLEOADGL, MOJFNNMLDNH) == 0x58, "PKJHLEOADGL.MOJFNNMLDNH offset mismatch");
UNITYSDK_DIAG_POP
