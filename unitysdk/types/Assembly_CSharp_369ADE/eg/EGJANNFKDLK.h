#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define EGJANNFKDLK_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE93C0)
#define EGJANNFKDLK_ONBIND_OFFSET UNITYSDK_OFFSET(0x16BE8C40)
#define EGJANNFKDLK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x16BE8E10)
#define EGJANNFKDLK_DAFOLEHPNND_OFFSET UNITYSDK_OFFSET(0x16BE8EC0)
#define EGJANNFKDLK_HFJCENHHBGI_OFFSET UNITYSDK_OFFSET(0x16BE8FA0)
#define EGJANNFKDLK_DDNGCAOBKNG_OFFSET UNITYSDK_OFFSET(0x16BE90F0)
#define EGJANNFKDLK_IMPHCKIMGAF_OFFSET UNITYSDK_OFFSET(0x16BE92D0)
#define EGJANNFKDLK_LCMCHGFKGNG_OFFSET UNITYSDK_OFFSET(0x16BE9320)
#define EGJANNFKDLK_BACEDNGHBFM_OFFSET UNITYSDK_OFFSET(0x16BE9370)

namespace offsets {
struct EGJANNFKDLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74390u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJPIJOCCDOK = 0x68u;
    static constexpr ::std::size_t kField_CAIFPFGECIN = 0x70u;
    static constexpr ::std::size_t kField_GIKDAFOHBJM = 0x78u;
    static constexpr ::std::size_t kField_JEGGMMIBIBN = 0x80u;
    static constexpr ::std::size_t kField_CAKCILOCMAC = 0x88u;
    static constexpr ::std::size_t kField_PHOBDPAPHND = 0x90u;
    static constexpr ::std::size_t kField_DHHFNKNNACJ = 0x98u;
    static constexpr ::std::size_t kField_ADEOCFAAFDP = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE93C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16BE8C40u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x16BE8E10u;
    static constexpr ::std::uintptr_t kRva_DAFOLEHPNND = 0x16BE8EC0u;
    static constexpr ::std::uintptr_t kRva_HFJCENHHBGI = 0x16BE8FA0u;
    static constexpr ::std::uintptr_t kRva_DDNGCAOBKNG = 0x16BE90F0u;
    static constexpr ::std::uintptr_t kRva_IMPHCKIMGAF = 0x16BE92D0u;
    static constexpr ::std::uintptr_t kRva_LCMCHGFKGNG = 0x16BE9320u;
    static constexpr ::std::uintptr_t kRva_BACEDNGHBFM = 0x16BE9370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGJANNFKDLK_TypeDefinitionIndex = 74390u;
#pragma pack(push, 1)
class EGJANNFKDLK : public ::FMPCODLIOLG {
public:
    using u_u_c_u_DisplayClass8_0 = ::EGJANNFKDLK__u_u_c_u_DisplayClass8_0;
    ::CGDPAMEHOKC* IJPIJOCCDOK; // 0x68
    ::UnityEngine::UI::Text* CAIFPFGECIN; // 0x70
    ::Il2CppObject* GIKDAFOHBJM; // 0x78
    ::Il2CppObject* JEGGMMIBIBN; // 0x80
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* CAKCILOCMAC; // 0x88
    ::UnityEngine::UI::Text* PHOBDPAPHND; // 0x90
    ::RPG::Client::BeneficialBuffViewData* DHHFNKNNACJ; // 0x98
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* ADEOCFAAFDP; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16BE8C40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::BattleBuffListViewData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x16BE8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::BattleBuffListViewData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleBuffListViewData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAFOLEHPNND = ::System::Void (*)(void*, ::RPG::Client::BeneficialBuffViewData*, const ::MethodInfo*);
    struct Hook_DAFOLEHPNND { static constexpr ::std::uintptr_t rva = 0x16BE8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFOLEHPNND"; using Fn = Fn_DAFOLEHPNND; };
    ::System::Void DAFOLEHPNND(::RPG::Client::BeneficialBuffViewData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_DAFOLEHPNND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BeneficialBuffViewData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_DAFOLEHPNND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFJCENHHBGI = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_HFJCENHHBGI { static constexpr ::std::uintptr_t rva = 0x16BE8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFJCENHHBGI"; using Fn = Fn_HFJCENHHBGI; };
    ::System::Void HFJCENHHBGI(::Il2CppObject* a1, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a2, ::UnityEngine::UI::Text* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_HFJCENHHBGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_HFJCENHHBGI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DDNGCAOBKNG = ::IIMJBIGBBJO* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_DDNGCAOBKNG { static constexpr ::std::uintptr_t rva = 0x16BE90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDNGCAOBKNG"; using Fn = Fn_DDNGCAOBKNG; };
    ::IIMJBIGBBJO* DDNGCAOBKNG(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_DDNGCAOBKNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIMJBIGBBJO* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_DDNGCAOBKNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMPHCKIMGAF = ::IIMJBIGBBJO* (*)(void*, const ::MethodInfo*);
    struct Hook_IMPHCKIMGAF { static constexpr ::std::uintptr_t rva = 0x16BE92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMPHCKIMGAF"; using Fn = Fn_IMPHCKIMGAF; };
    ::IIMJBIGBBJO* IMPHCKIMGAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_IMPHCKIMGAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIMJBIGBBJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_IMPHCKIMGAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCMCHGFKGNG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LCMCHGFKGNG { static constexpr ::std::uintptr_t rva = 0x16BE9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCMCHGFKGNG"; using Fn = Fn_LCMCHGFKGNG; };
    ::System::Boolean LCMCHGFKGNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_LCMCHGFKGNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_LCMCHGFKGNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BACEDNGHBFM = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_BACEDNGHBFM { static constexpr ::std::uintptr_t rva = 0x16BE9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BACEDNGHBFM"; using Fn = Fn_BACEDNGHBFM; };
    ::RPG::Client::Promises::IPromise* BACEDNGHBFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_BACEDNGHBFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_BACEDNGHBFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGJANNFKDLK) == 0xA8, "EGJANNFKDLK size mismatch");
static_assert(offsetof(EGJANNFKDLK, IJPIJOCCDOK) == 0x68, "EGJANNFKDLK.IJPIJOCCDOK offset mismatch");
static_assert(offsetof(EGJANNFKDLK, CAIFPFGECIN) == 0x70, "EGJANNFKDLK.CAIFPFGECIN offset mismatch");
static_assert(offsetof(EGJANNFKDLK, GIKDAFOHBJM) == 0x78, "EGJANNFKDLK.GIKDAFOHBJM offset mismatch");
static_assert(offsetof(EGJANNFKDLK, JEGGMMIBIBN) == 0x80, "EGJANNFKDLK.JEGGMMIBIBN offset mismatch");
static_assert(offsetof(EGJANNFKDLK, CAKCILOCMAC) == 0x88, "EGJANNFKDLK.CAKCILOCMAC offset mismatch");
static_assert(offsetof(EGJANNFKDLK, PHOBDPAPHND) == 0x90, "EGJANNFKDLK.PHOBDPAPHND offset mismatch");
static_assert(offsetof(EGJANNFKDLK, DHHFNKNNACJ) == 0x98, "EGJANNFKDLK.DHHFNKNNACJ offset mismatch");
static_assert(offsetof(EGJANNFKDLK, ADEOCFAAFDP) == 0xA0, "EGJANNFKDLK.ADEOCFAAFDP offset mismatch");
UNITYSDK_DIAG_POP
