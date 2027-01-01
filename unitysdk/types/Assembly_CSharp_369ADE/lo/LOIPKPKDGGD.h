#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define LOIPKPKDGGD_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D5080)
#define LOIPKPKDGGD_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC7D48F0)
#define LOIPKPKDGGD_CFGNMLEGOOL_OFFSET UNITYSDK_OFFSET(0xC7D4A10)
#define LOIPKPKDGGD_KPJKOMEMJAB_OFFSET UNITYSDK_OFFSET(0xC7D4BA0)
#define LOIPKPKDGGD_NOAALDOOBLN_OFFSET UNITYSDK_OFFSET(0xC7D4C80)
#define LOIPKPKDGGD_AMFBKGEOBND_OFFSET UNITYSDK_OFFSET(0xC7D4E50)
#define LOIPKPKDGGD_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC7D4F10)
#define LOIPKPKDGGD_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC7D4FE0)

namespace offsets {
struct LOIPKPKDGGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75086u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x68u;
    static constexpr ::std::size_t kField_KCNIOEPMBEJ = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D5080u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC7D48F0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_CFGNMLEGOOL = 0xC7D4A10u;
    static constexpr ::std::uintptr_t kRva_KPJKOMEMJAB = 0xC7D4BA0u;
    static constexpr ::std::uintptr_t kRva_NOAALDOOBLN = 0xC7D4C80u;
    static constexpr ::std::uintptr_t kRva_AMFBKGEOBND = 0xC7D4E50u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC7D4F10u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC7D4FE0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOIPKPKDGGD_TypeDefinitionIndex = 75086u;
#pragma pack(push, 1)
class LOIPKPKDGGD : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x68
    ::Il2CppDictionary<::RPG::GameCore::BattleScreenEffectType, ::HJJEHFCMFIP*>* KCNIOEPMBEJ; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIPKPKDGGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIPKPKDGGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC7D48F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIPKPKDGGD_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIPKPKDGGD_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CFGNMLEGOOL = ::System::Void (*)(void*, ::RPG::GameCore::ShowBattleScreenEffect*, const ::MethodInfo*);
    struct Hook_CFGNMLEGOOL { static constexpr ::std::uintptr_t rva = 0xC7D4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGNMLEGOOL"; using Fn = Fn_CFGNMLEGOOL; };
    ::System::Void CFGNMLEGOOL(::RPG::GameCore::ShowBattleScreenEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIPKPKDGGD_CFGNMLEGOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ShowBattleScreenEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIPKPKDGGD_CFGNMLEGOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJKOMEMJAB = ::HJJEHFCMFIP* (*)(void*, ::RPG::GameCore::BattleScreenEffectType, const ::MethodInfo*);
    struct Hook_KPJKOMEMJAB { static constexpr ::std::uintptr_t rva = 0xC7D4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJKOMEMJAB"; using Fn = Fn_KPJKOMEMJAB; };
    ::HJJEHFCMFIP* KPJKOMEMJAB(::RPG::GameCore::BattleScreenEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIPKPKDGGD_KPJKOMEMJAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJJEHFCMFIP* (*)(void*, ::RPG::GameCore::BattleScreenEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIPKPKDGGD_KPJKOMEMJAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOAALDOOBLN = ::HJJEHFCMFIP* (*)(void*, ::RPG::GameCore::BattleScreenEffectType, const ::MethodInfo*);
    struct Hook_NOAALDOOBLN { static constexpr ::std::uintptr_t rva = 0xC7D4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOAALDOOBLN"; using Fn = Fn_NOAALDOOBLN; };
    ::HJJEHFCMFIP* NOAALDOOBLN(::RPG::GameCore::BattleScreenEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIPKPKDGGD_NOAALDOOBLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJJEHFCMFIP* (*)(void*, ::RPG::GameCore::BattleScreenEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIPKPKDGGD_NOAALDOOBLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMFBKGEOBND = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AMFBKGEOBND { static constexpr ::std::uintptr_t rva = 0xC7D4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMFBKGEOBND"; using Fn = Fn_AMFBKGEOBND; };
    ::System::Void AMFBKGEOBND(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIPKPKDGGD_AMFBKGEOBND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIPKPKDGGD_AMFBKGEOBND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC7D4F10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIPKPKDGGD_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIPKPKDGGD_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC7D4FE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIPKPKDGGD_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIPKPKDGGD_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOIPKPKDGGD) == 0x78, "LOIPKPKDGGD size mismatch");
static_assert(offsetof(LOIPKPKDGGD, IFKCCHIFMOC) == 0x68, "LOIPKPKDGGD.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(LOIPKPKDGGD, KCNIOEPMBEJ) == 0x70, "LOIPKPKDGGD.KCNIOEPMBEJ offset mismatch");
UNITYSDK_DIAG_POP
