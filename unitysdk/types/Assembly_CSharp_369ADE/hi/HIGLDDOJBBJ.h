#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define HIGLDDOJBBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x177AB440)
#define HIGLDDOJBBJ_ONBIND_OFFSET UNITYSDK_OFFSET(0x177AAC10)
#define HIGLDDOJBBJ_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x177AAD40)
#define HIGLDDOJBBJ_LEHJAPMONNN_OFFSET UNITYSDK_OFFSET(0x177AADA0)
#define HIGLDDOJBBJ_CJDPHKGDJAA_OFFSET UNITYSDK_OFFSET(0x177AAE00)
#define HIGLDDOJBBJ_JMBFOHAMFGI_OFFSET UNITYSDK_OFFSET(0x177AAE70)
#define HIGLDDOJBBJ_NEEFLPBIKMH_OFFSET UNITYSDK_OFFSET(0x177AAED0)
#define HIGLDDOJBBJ_AIMIMEOEEND_OFFSET UNITYSDK_OFFSET(0x177AAFC0)
#define HIGLDDOJBBJ_EMFNEAJDHHB_OFFSET UNITYSDK_OFFSET(0x177AB0C0)
#define HIGLDDOJBBJ_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x177AB1B0)
#define HIGLDDOJBBJ_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x177AB310)

namespace offsets {
struct HIGLDDOJBBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74812u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177AB440u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x177AAC10u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x177AAD40u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_LEHJAPMONNN = 0x177AADA0u;
    static constexpr ::std::uintptr_t kRva_CJDPHKGDJAA = 0x177AAE00u;
    static constexpr ::std::uintptr_t kRva_JMBFOHAMFGI = 0x177AAE70u;
    static constexpr ::std::uintptr_t kRva_NEEFLPBIKMH = 0x177AAED0u;
    static constexpr ::std::uintptr_t kRva_AIMIMEOEEND = 0x177AAFC0u;
    static constexpr ::std::uintptr_t kRva_EMFNEAJDHHB = 0x177AB0C0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x177AB1B0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x177AB310u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIGLDDOJBBJ_TypeDefinitionIndex = 74812u;
#pragma pack(push, 1)
class HIGLDDOJBBJ : public ::FMPCODLIOLG {
public:
    ::PKILELCBFKH* NHNHKBJJKPP; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177AB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x177AAC10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x177AAD40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LEHJAPMONNN = ::System::Void (*)(void*, ::RPG::GameCore::AvatarEnergyBarState*, const ::MethodInfo*);
    struct Hook_LEHJAPMONNN { static constexpr ::std::uintptr_t rva = 0x177AADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHJAPMONNN"; using Fn = Fn_LEHJAPMONNN; };
    ::System::Void LEHJAPMONNN(::RPG::GameCore::AvatarEnergyBarState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_LEHJAPMONNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_LEHJAPMONNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJDPHKGDJAA = ::System::Void (*)(void*, ::RPG::GameCore::TriggerEnergyBarEffectParam*, const ::MethodInfo*);
    struct Hook_CJDPHKGDJAA { static constexpr ::std::uintptr_t rva = 0x177AAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDPHKGDJAA"; using Fn = Fn_CJDPHKGDJAA; };
    ::System::Void CJDPHKGDJAA(::RPG::GameCore::TriggerEnergyBarEffectParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_CJDPHKGDJAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TriggerEnergyBarEffectParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_CJDPHKGDJAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMBFOHAMFGI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JMBFOHAMFGI { static constexpr ::std::uintptr_t rva = 0x177AAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMBFOHAMFGI"; using Fn = Fn_JMBFOHAMFGI; };
    ::System::Void JMBFOHAMFGI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_JMBFOHAMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_JMBFOHAMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEEFLPBIKMH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEEFLPBIKMH { static constexpr ::std::uintptr_t rva = 0x177AAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEEFLPBIKMH"; using Fn = Fn_NEEFLPBIKMH; };
    ::System::Void NEEFLPBIKMH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_NEEFLPBIKMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_NEEFLPBIKMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIMIMEOEEND = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AIMIMEOEEND { static constexpr ::std::uintptr_t rva = 0x177AAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMIMEOEEND"; using Fn = Fn_AIMIMEOEEND; };
    ::System::Void AIMIMEOEEND(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_AIMIMEOEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_AIMIMEOEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMFNEAJDHHB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EMFNEAJDHHB { static constexpr ::std::uintptr_t rva = 0x177AB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFNEAJDHHB"; using Fn = Fn_EMFNEAJDHHB; };
    ::System::Void EMFNEAJDHHB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_EMFNEAJDHHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_EMFNEAJDHHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x177AB1B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x177AB310u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIGLDDOJBBJ_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIGLDDOJBBJ_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIGLDDOJBBJ) == 0x78, "HIGLDDOJBBJ size mismatch");
static_assert(offsetof(HIGLDDOJBBJ, NHNHKBJJKPP) == 0x68, "HIGLDDOJBBJ.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(HIGLDDOJBBJ, KAKEIDJDNHJ) == 0x70, "HIGLDDOJBBJ.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
