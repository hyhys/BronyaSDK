#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DIELGJIPJDM.h"

#define GAGGBCGFDBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1736DE00)
#define GAGGBCGFDBP_ONBIND_OFFSET UNITYSDK_OFFSET(0x1736D1C0)
#define GAGGBCGFDBP_PFJDLLGFCOD_OFFSET UNITYSDK_OFFSET(0x1736D440)
#define GAGGBCGFDBP_HDDLCBJNPKG_OFFSET UNITYSDK_OFFSET(0x1736D7A0)
#define GAGGBCGFDBP_BAKIIABNOFG_OFFSET UNITYSDK_OFFSET(0x1736D810)
#define GAGGBCGFDBP_LDCKMFDEKLM_OFFSET UNITYSDK_OFFSET(0x1736DC70)
#define GAGGBCGFDBP_AJJCDNMHCLD_OFFSET UNITYSDK_OFFSET(0x1736DD60)

namespace offsets {
struct GAGGBCGFDBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74902u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMBOKCMHBBC = 0x158u;
    static constexpr ::std::size_t kField_KNJNMFKACAN = 0x160u;
    static constexpr ::std::size_t kField_LIDNLCGBDNG = 0x168u;
    static constexpr ::std::size_t kField_LFAMDJJAPJK = 0x170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736DE00u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1736D1C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_PFJDLLGFCOD = 0x1736D440u;
    static constexpr int kSlot_PFJDLLGFCOD = 33;
    static constexpr ::std::uintptr_t kRva_HDDLCBJNPKG = 0x1736D7A0u;
    static constexpr int kSlot_HDDLCBJNPKG = 34;
    static constexpr ::std::uintptr_t kRva_BAKIIABNOFG = 0x1736D810u;
    static constexpr int kSlot_BAKIIABNOFG = 32;
    static constexpr ::std::uintptr_t kRva_LDCKMFDEKLM = 0x1736DC70u;
    static constexpr ::std::uintptr_t kRva_AJJCDNMHCLD = 0x1736DD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAGGBCGFDBP_TypeDefinitionIndex = 74902u;
#pragma pack(push, 1)
class GAGGBCGFDBP : public ::DIELGJIPJDM {
public:
    ::UnityEngine::UI::Image* KMBOKCMHBBC; // 0x158
    ::UnityEngine::UI::Image* KNJNMFKACAN; // 0x160
    ::UnityEngine::UI::Image* LIDNLCGBDNG; // 0x168
    ::UnityEngine::UI::Image* LFAMDJJAPJK; // 0x170
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGBCGFDBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGBCGFDBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1736D1C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGBCGFDBP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGBCGFDBP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PFJDLLGFCOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFJDLLGFCOD { static constexpr ::std::uintptr_t rva = 0x1736D440u; static constexpr int slot = 33; static constexpr ::std::string_view name = "PFJDLLGFCOD"; using Fn = Fn_PFJDLLGFCOD; };
    ::System::Void PFJDLLGFCOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGBCGFDBP_PFJDLLGFCOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGBCGFDBP_PFJDLLGFCOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PFJDLLGFCOD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_HDDLCBJNPKG = ::System::Void (*)(void*, ::RPG::GameCore::EnergyBarState, const ::MethodInfo*);
    struct Hook_HDDLCBJNPKG { static constexpr ::std::uintptr_t rva = 0x1736D7A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "HDDLCBJNPKG"; using Fn = Fn_HDDLCBJNPKG; };
    ::System::Void HDDLCBJNPKG(::RPG::GameCore::EnergyBarState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGBCGFDBP_HDDLCBJNPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnergyBarState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGBCGFDBP_HDDLCBJNPKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HDDLCBJNPKG(::RPG::GameCore::EnergyBarState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_BAKIIABNOFG = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_BAKIIABNOFG { static constexpr ::std::uintptr_t rva = 0x1736D810u; static constexpr int slot = 32; static constexpr ::std::string_view name = "BAKIIABNOFG"; using Fn = Fn_BAKIIABNOFG; };
    ::System::Void BAKIIABNOFG(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGBCGFDBP_BAKIIABNOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGBCGFDBP_BAKIIABNOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BAKIIABNOFG(::KCMGAIFFBPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_LDCKMFDEKLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDCKMFDEKLM { static constexpr ::std::uintptr_t rva = 0x1736DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCKMFDEKLM"; using Fn = Fn_LDCKMFDEKLM; };
    ::System::Void LDCKMFDEKLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGBCGFDBP_LDCKMFDEKLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGBCGFDBP_LDCKMFDEKLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJJCDNMHCLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJJCDNMHCLD { static constexpr ::std::uintptr_t rva = 0x1736DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJCDNMHCLD"; using Fn = Fn_AJJCDNMHCLD; };
    ::System::Void AJJCDNMHCLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGBCGFDBP_AJJCDNMHCLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGBCGFDBP_AJJCDNMHCLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAGGBCGFDBP) == 0x178, "GAGGBCGFDBP size mismatch");
static_assert(offsetof(GAGGBCGFDBP, KMBOKCMHBBC) == 0x158, "GAGGBCGFDBP.KMBOKCMHBBC offset mismatch");
static_assert(offsetof(GAGGBCGFDBP, KNJNMFKACAN) == 0x160, "GAGGBCGFDBP.KNJNMFKACAN offset mismatch");
static_assert(offsetof(GAGGBCGFDBP, LIDNLCGBDNG) == 0x168, "GAGGBCGFDBP.LIDNLCGBDNG offset mismatch");
static_assert(offsetof(GAGGBCGFDBP, LFAMDJJAPJK) == 0x170, "GAGGBCGFDBP.LFAMDJJAPJK offset mismatch");
UNITYSDK_DIAG_POP
