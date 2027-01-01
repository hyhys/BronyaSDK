#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNKGMFCMGPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7B1790)
#define LNKGMFCMGPN_NKKACIEAEKL_OFFSET UNITYSDK_OFFSET(0xC7B1840)
#define LNKGMFCMGPN_BNHEHJMFBCK_OFFSET UNITYSDK_OFFSET(0xC7B18B0)
#define LNKGMFCMGPN_LONOOHDGCEM_OFFSET UNITYSDK_OFFSET(0xC7B1900)
#define LNKGMFCMGPN_NHGCJBKKMMO_OFFSET UNITYSDK_OFFSET(0xC7B1E50)
#define LNKGMFCMGPN_JCFOOGGPDAJ_OFFSET UNITYSDK_OFFSET(0xC7B21E0)
#define LNKGMFCMGPN_MODIFYDECKS_B_5_0_OFFSET UNITYSDK_OFFSET(0xC7B2300)
#define LNKGMFCMGPN_SETCURRENTDECK_B_6_0_OFFSET UNITYSDK_OFFSET(0xC7B26E0)

namespace offsets {
struct LNKGMFCMGPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85781u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x10u;
    static constexpr ::std::size_t kField_PODJBLOPDAK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7B1790u;
    static constexpr ::std::uintptr_t kRva_NKKACIEAEKL = 0xC7B1840u;
    static constexpr ::std::uintptr_t kRva_BNHEHJMFBCK = 0xC7B18B0u;
    static constexpr ::std::uintptr_t kRva_LONOOHDGCEM = 0xC7B1900u;
    static constexpr ::std::uintptr_t kRva_NHGCJBKKMMO = 0xC7B1E50u;
    static constexpr ::std::uintptr_t kRva_JCFOOGGPDAJ = 0xC7B21E0u;
    static constexpr ::std::uintptr_t kRva_m_ModifyDecks_b_u_5_0 = 0xC7B2300u;
    static constexpr ::std::uintptr_t kRva_m_SetCurrentDeck_b_u_6_0 = 0xC7B26E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNKGMFCMGPN_TypeDefinitionIndex = 85781u;
#pragma pack(push, 1)
class LNKGMFCMGPN : public ::Il2CppObject {
public:
    using FDPGGMAJFKI = ::LNKGMFCMGPN__FDPGGMAJFKI;
    ::GNDPHNBIDJJ* MJHHLOPFDNK; // 0x10
    ::HPOCHBIJIHH* PODJBLOPDAK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GNDPHNBIDJJ*, ::HPOCHBIJIHH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7B1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GNDPHNBIDJJ* a1, ::HPOCHBIJIHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKGMFCMGPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNDPHNBIDJJ*, ::HPOCHBIJIHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKGMFCMGPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKKACIEAEKL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NKKACIEAEKL { static constexpr ::std::uintptr_t rva = 0xC7B1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKKACIEAEKL"; using Fn = Fn_NKKACIEAEKL; };
    ::System::UInt32 NKKACIEAEKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKGMFCMGPN_NKKACIEAEKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKGMFCMGPN_NKKACIEAEKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNHEHJMFBCK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BNHEHJMFBCK { static constexpr ::std::uintptr_t rva = 0xC7B18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHEHJMFBCK"; using Fn = Fn_BNHEHJMFBCK; };
    ::Il2CppObject* BNHEHJMFBCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKGMFCMGPN_BNHEHJMFBCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKGMFCMGPN_BNHEHJMFBCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LONOOHDGCEM = ::RPG::Client::Promises::IPromise* (*)(void*, ::EOPFDKJOBIO*, ::HKAJMEMCBLC*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_LONOOHDGCEM { static constexpr ::std::uintptr_t rva = 0xC7B1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LONOOHDGCEM"; using Fn = Fn_LONOOHDGCEM; };
    ::RPG::Client::Promises::IPromise* LONOOHDGCEM(::EOPFDKJOBIO* a1, ::HKAJMEMCBLC* a2, ::HKAJMEMCBLC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKGMFCMGPN_LONOOHDGCEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::EOPFDKJOBIO*, ::HKAJMEMCBLC*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKGMFCMGPN_LONOOHDGCEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NHGCJBKKMMO = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::LNKGMFCMGPN__FDPGGMAJFKI>*, const ::MethodInfo*);
    struct Hook_NHGCJBKKMMO { static constexpr ::std::uintptr_t rva = 0xC7B1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHGCJBKKMMO"; using Fn = Fn_NHGCJBKKMMO; };
    ::RPG::Client::Promises::IPromise* NHGCJBKKMMO(::Il2CppList<::LNKGMFCMGPN__FDPGGMAJFKI>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKGMFCMGPN_NHGCJBKKMMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::LNKGMFCMGPN__FDPGGMAJFKI>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKGMFCMGPN_NHGCJBKKMMO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCFOOGGPDAJ = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCFOOGGPDAJ { static constexpr ::std::uintptr_t rva = 0xC7B21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFOOGGPDAJ"; using Fn = Fn_JCFOOGGPDAJ; };
    ::RPG::Client::Promises::IPromise* JCFOOGGPDAJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKGMFCMGPN_JCFOOGGPDAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKGMFCMGPN_JCFOOGGPDAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ModifyDecks_b_u_5_0 = ::System::Void (*)(void*, ::PMEHLELAFJI*, const ::MethodInfo*);
    struct Hook_m_ModifyDecks_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xC7B2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ModifyDecks>b__5_0"; using Fn = Fn_m_ModifyDecks_b_u_5_0; };
    ::System::Void m_ModifyDecks_b_u_5_0(::PMEHLELAFJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKGMFCMGPN_MODIFYDECKS_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMEHLELAFJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKGMFCMGPN_MODIFYDECKS_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCurrentDeck_b_u_6_0 = ::System::Void (*)(void*, ::KDMOONKPLPI*, const ::MethodInfo*);
    struct Hook_m_SetCurrentDeck_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xC7B26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCurrentDeck>b__6_0"; using Fn = Fn_m_SetCurrentDeck_b_u_6_0; };
    ::System::Void m_SetCurrentDeck_b_u_6_0(::KDMOONKPLPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKGMFCMGPN_SETCURRENTDECK_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDMOONKPLPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKGMFCMGPN_SETCURRENTDECK_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNKGMFCMGPN) == 0x20, "LNKGMFCMGPN size mismatch");
static_assert(offsetof(LNKGMFCMGPN, MJHHLOPFDNK) == 0x10, "LNKGMFCMGPN.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(LNKGMFCMGPN, PODJBLOPDAK) == 0x18, "LNKGMFCMGPN.PODJBLOPDAK offset mismatch");
UNITYSDK_DIAG_POP
