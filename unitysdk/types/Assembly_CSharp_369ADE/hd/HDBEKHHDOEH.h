#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define HDBEKHHDOEH_CTOR_OFFSET UNITYSDK_OFFSET(0x176DFD50)
#define HDBEKHHDOEH_ONBIND_OFFSET UNITYSDK_OFFSET(0x176DF480)
#define HDBEKHHDOEH_LEHJAPMONNN_OFFSET UNITYSDK_OFFSET(0x176DF5A0)
#define HDBEKHHDOEH_CJDPHKGDJAA_OFFSET UNITYSDK_OFFSET(0x176DF600)
#define HDBEKHHDOEH_JMBFOHAMFGI_OFFSET UNITYSDK_OFFSET(0x176DF670)
#define HDBEKHHDOEH_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x176DF6D0)
#define HDBEKHHDOEH_NJJHNDPJJJG_OFFSET UNITYSDK_OFFSET(0x176DF730)
#define HDBEKHHDOEH_NEEFLPBIKMH_OFFSET UNITYSDK_OFFSET(0x176DF790)
#define HDBEKHHDOEH_AIMIMEOEEND_OFFSET UNITYSDK_OFFSET(0x176DF880)
#define HDBEKHHDOEH_EMFNEAJDHHB_OFFSET UNITYSDK_OFFSET(0x176DF980)
#define HDBEKHHDOEH_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x176DFA70)
#define HDBEKHHDOEH_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x176DFBF0)

namespace offsets {
struct HDBEKHHDOEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75529u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176DFD50u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x176DF480u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_LEHJAPMONNN = 0x176DF5A0u;
    static constexpr ::std::uintptr_t kRva_CJDPHKGDJAA = 0x176DF600u;
    static constexpr ::std::uintptr_t kRva_JMBFOHAMFGI = 0x176DF670u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x176DF6D0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_NJJHNDPJJJG = 0x176DF730u;
    static constexpr ::std::uintptr_t kRva_NEEFLPBIKMH = 0x176DF790u;
    static constexpr ::std::uintptr_t kRva_AIMIMEOEEND = 0x176DF880u;
    static constexpr ::std::uintptr_t kRva_EMFNEAJDHHB = 0x176DF980u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x176DFA70u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x176DFBF0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDBEKHHDOEH_TypeDefinitionIndex = 75529u;
#pragma pack(push, 1)
class HDBEKHHDOEH : public ::FMPCODLIOLG {
public:
    ::PKILELCBFKH* NHNHKBJJKPP; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176DFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x176DF480u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LEHJAPMONNN = ::System::Void (*)(void*, ::RPG::GameCore::AvatarEnergyBarState*, const ::MethodInfo*);
    struct Hook_LEHJAPMONNN { static constexpr ::std::uintptr_t rva = 0x176DF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHJAPMONNN"; using Fn = Fn_LEHJAPMONNN; };
    ::System::Void LEHJAPMONNN(::RPG::GameCore::AvatarEnergyBarState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_LEHJAPMONNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_LEHJAPMONNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJDPHKGDJAA = ::System::Void (*)(void*, ::RPG::GameCore::TriggerEnergyBarEffectParam*, const ::MethodInfo*);
    struct Hook_CJDPHKGDJAA { static constexpr ::std::uintptr_t rva = 0x176DF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDPHKGDJAA"; using Fn = Fn_CJDPHKGDJAA; };
    ::System::Void CJDPHKGDJAA(::RPG::GameCore::TriggerEnergyBarEffectParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_CJDPHKGDJAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TriggerEnergyBarEffectParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_CJDPHKGDJAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMBFOHAMFGI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JMBFOHAMFGI { static constexpr ::std::uintptr_t rva = 0x176DF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMBFOHAMFGI"; using Fn = Fn_JMBFOHAMFGI; };
    ::System::Void JMBFOHAMFGI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_JMBFOHAMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_JMBFOHAMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x176DF6D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NJJHNDPJJJG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJJHNDPJJJG { static constexpr ::std::uintptr_t rva = 0x176DF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJJHNDPJJJG"; using Fn = Fn_NJJHNDPJJJG; };
    ::System::Void NJJHNDPJJJG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_NJJHNDPJJJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_NJJHNDPJJJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEEFLPBIKMH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEEFLPBIKMH { static constexpr ::std::uintptr_t rva = 0x176DF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEEFLPBIKMH"; using Fn = Fn_NEEFLPBIKMH; };
    ::System::Void NEEFLPBIKMH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_NEEFLPBIKMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_NEEFLPBIKMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIMIMEOEEND = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AIMIMEOEEND { static constexpr ::std::uintptr_t rva = 0x176DF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMIMEOEEND"; using Fn = Fn_AIMIMEOEEND; };
    ::System::Void AIMIMEOEEND(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_AIMIMEOEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_AIMIMEOEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMFNEAJDHHB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EMFNEAJDHHB { static constexpr ::std::uintptr_t rva = 0x176DF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFNEAJDHHB"; using Fn = Fn_EMFNEAJDHHB; };
    ::System::Void EMFNEAJDHHB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_EMFNEAJDHHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_EMFNEAJDHHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x176DFA70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x176DFBF0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBEKHHDOEH_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBEKHHDOEH_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDBEKHHDOEH) == 0x78, "HDBEKHHDOEH size mismatch");
static_assert(offsetof(HDBEKHHDOEH, NHNHKBJJKPP) == 0x68, "HDBEKHHDOEH.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(HDBEKHHDOEH, KAKEIDJDNHJ) == 0x70, "HDBEKHHDOEH.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
