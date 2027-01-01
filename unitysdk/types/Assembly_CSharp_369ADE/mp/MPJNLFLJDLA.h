#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define MPJNLFLJDLA_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9DEB0)
#define MPJNLFLJDLA_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xCA9D2B0)
#define MPJNLFLJDLA_ONRETURN_OFFSET UNITYSDK_OFFSET(0xCA9D780)
#define MPJNLFLJDLA_JJCFPOAJPDD_OFFSET UNITYSDK_OFFSET(0xCA9D7D0)
#define MPJNLFLJDLA_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCA9D810)
#define MPJNLFLJDLA_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xCA9D870)
#define MPJNLFLJDLA_ONBIND_OFFSET UNITYSDK_OFFSET(0xCA9D9E0)
#define MPJNLFLJDLA_DOLEFNIGEMH_OFFSET UNITYSDK_OFFSET(0xCA9D300)
#define MPJNLFLJDLA_CIJOBNNMPHI_OFFSET UNITYSDK_OFFSET(0xCA9DBC0)
#define MPJNLFLJDLA_NINNDENADJK_OFFSET UNITYSDK_OFFSET(0xCA9DAA0)

namespace offsets {
struct MPJNLFLJDLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74809u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x68u;
    static constexpr ::std::size_t kField_HEBFHCBPMFI = 0x70u;
    static constexpr ::std::size_t kField_NCFIJKJAGIJ = 0x78u;
    static constexpr ::std::size_t kField_GEJIJFFILEB = 0x80u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x88u;
    static constexpr ::std::size_t kField_OGJJJANDJMP = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9DEB0u;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xCA9D2B0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xCA9D780u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_JJCFPOAJPDD = 0xCA9D7D0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCA9D810u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xCA9D870u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCA9D9E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_DOLEFNIGEMH = 0xCA9D300u;
    static constexpr ::std::uintptr_t kRva_CIJOBNNMPHI = 0xCA9DBC0u;
    static constexpr ::std::uintptr_t kRva_NINNDENADJK = 0xCA9DAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPJNLFLJDLA_TypeDefinitionIndex = 74809u;
#pragma pack(push, 1)
class MPJNLFLJDLA : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x68
    ::FMPCODLIOLG* HEBFHCBPMFI; // 0x70
    ::RPG::Client::BattleAvatarCustomData* NCFIJKJAGIJ; // 0x78
    ::System::String* GEJIJFFILEB; // 0x80
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x88
    ::RPG::Client::PrefabLoadMeta* OGJJJANDJMP; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJNLFLJDLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJNLFLJDLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xCA9D2B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJNLFLJDLA_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJNLFLJDLA_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xCA9D780u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJNLFLJDLA_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJNLFLJDLA_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JJCFPOAJPDD = ::FMPCODLIOLG* (*)(void*, const ::MethodInfo*);
    struct Hook_JJCFPOAJPDD { static constexpr ::std::uintptr_t rva = 0xCA9D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJCFPOAJPDD"; using Fn = Fn_JJCFPOAJPDD; };
    ::FMPCODLIOLG* JJCFPOAJPDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJNLFLJDLA_JJCFPOAJPDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMPCODLIOLG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJNLFLJDLA_JJCFPOAJPDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCA9D810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJNLFLJDLA_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJNLFLJDLA_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xCA9D870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJNLFLJDLA_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJNLFLJDLA_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCA9D9E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJNLFLJDLA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJNLFLJDLA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DOLEFNIGEMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOLEFNIGEMH { static constexpr ::std::uintptr_t rva = 0xCA9D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOLEFNIGEMH"; using Fn = Fn_DOLEFNIGEMH; };
    ::System::Void DOLEFNIGEMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJNLFLJDLA_DOLEFNIGEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJNLFLJDLA_DOLEFNIGEMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJOBNNMPHI = ::System::Void (*)(void*, ::RPG::GameCore::EnergyBarType, ::System::String*, const ::MethodInfo*);
    struct Hook_CIJOBNNMPHI { static constexpr ::std::uintptr_t rva = 0xCA9DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJOBNNMPHI"; using Fn = Fn_CIJOBNNMPHI; };
    ::System::Void CIJOBNNMPHI(::RPG::GameCore::EnergyBarType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJNLFLJDLA_CIJOBNNMPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnergyBarType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJNLFLJDLA_CIJOBNNMPHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NINNDENADJK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NINNDENADJK { static constexpr ::std::uintptr_t rva = 0xCA9DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINNDENADJK"; using Fn = Fn_NINNDENADJK; };
    ::System::String* NINNDENADJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJNLFLJDLA_NINNDENADJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJNLFLJDLA_NINNDENADJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPJNLFLJDLA) == 0x98, "MPJNLFLJDLA size mismatch");
static_assert(offsetof(MPJNLFLJDLA, KAKEIDJDNHJ) == 0x68, "MPJNLFLJDLA.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MPJNLFLJDLA, HEBFHCBPMFI) == 0x70, "MPJNLFLJDLA.HEBFHCBPMFI offset mismatch");
static_assert(offsetof(MPJNLFLJDLA, NCFIJKJAGIJ) == 0x78, "MPJNLFLJDLA.NCFIJKJAGIJ offset mismatch");
static_assert(offsetof(MPJNLFLJDLA, GEJIJFFILEB) == 0x80, "MPJNLFLJDLA.GEJIJFFILEB offset mismatch");
static_assert(offsetof(MPJNLFLJDLA, IFKCCHIFMOC) == 0x88, "MPJNLFLJDLA.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(MPJNLFLJDLA, OGJJJANDJMP) == 0x90, "MPJNLFLJDLA.OGJJJANDJMP offset mismatch");
UNITYSDK_DIAG_POP
