#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGAGNDEHIOI.h"

#define IKNAAFLIPNP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE44920)
#define IKNAAFLIPNP_ONBIND_OFFSET UNITYSDK_OFFSET(0xBE43250)
#define IKNAAFLIPNP_FIADDJLKIGB_OFFSET UNITYSDK_OFFSET(0xBE43890)
#define IKNAAFLIPNP_JKLFLAAJHKJ_OFFSET UNITYSDK_OFFSET(0xBE438F0)
#define IKNAAFLIPNP_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0xBE43BB0)
#define IKNAAFLIPNP_AAKIBAALGPM_OFFSET UNITYSDK_OFFSET(0xBE43C20)
#define IKNAAFLIPNP_IOEBHFGLHPK_OFFSET UNITYSDK_OFFSET(0xBE43D90)
#define IKNAAFLIPNP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBE43FB0)
#define IKNAAFLIPNP_AOCANOGJPDC_OFFSET UNITYSDK_OFFSET(0xBE441C0)
#define IKNAAFLIPNP_EGGFKAADJDK_OFFSET UNITYSDK_OFFSET(0xBE43810)
#define IKNAAFLIPNP_MPDGHOJHPAO_OFFSET UNITYSDK_OFFSET(0xBE443A0)
#define IKNAAFLIPNP_JHEPCILNLMI_OFFSET UNITYSDK_OFFSET(0xBE44460)
#define IKNAAFLIPNP_KOGPAOGHLIK_OFFSET UNITYSDK_OFFSET(0xBE44550)
#define IKNAAFLIPNP_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBE44640)
#define IKNAAFLIPNP_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBE447C0)

namespace offsets {
struct IKNAAFLIPNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75534u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNPPHCCPGA = 0x80u;
    static constexpr ::std::size_t kField_LMOMJGDIBBE = 0x88u;
    static constexpr ::std::size_t kField_PEBKCFNHNLN = 0x90u;
    static constexpr ::std::size_t kField_GOJLHNMDGKD = 0x98u;
    static constexpr ::std::size_t kField_MAMNINMDENK = 0xA0u;
    static constexpr ::std::size_t kField_GEIOBEDPEOC = 0xA8u;
    static constexpr ::std::size_t kField_JHLKDDEIHFG = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE44920u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBE43250u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_FIADDJLKIGB = 0xBE43890u;
    static constexpr int kSlot_FIADDJLKIGB = 38;
    static constexpr ::std::uintptr_t kRva_JKLFLAAJHKJ = 0xBE438F0u;
    static constexpr ::std::uintptr_t kRva_DOFNOIEDPFN = 0xBE43BB0u;
    static constexpr ::std::uintptr_t kRva_AAKIBAALGPM = 0xBE43C20u;
    static constexpr ::std::uintptr_t kRva_IOEBHFGLHPK = 0xBE43D90u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBE43FB0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_AOCANOGJPDC = 0xBE441C0u;
    static constexpr ::std::uintptr_t kRva_EGGFKAADJDK = 0xBE43810u;
    static constexpr ::std::uintptr_t kRva_MPDGHOJHPAO = 0xBE443A0u;
    static constexpr ::std::uintptr_t kRva_JHEPCILNLMI = 0xBE44460u;
    static constexpr ::std::uintptr_t kRva_KOGPAOGHLIK = 0xBE44550u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xBE44640u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xBE447C0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKNAAFLIPNP_TypeDefinitionIndex = 75534u;
#pragma pack(push, 1)
class IKNAAFLIPNP : public ::AGAGNDEHIOI {
public:
    ::UnityEngine::UI::Button* NHNPPHCCPGA; // 0x80
    ::GHNDHIKGIFB* LMOMJGDIBBE; // 0x88
    ::EKDCBAAGNJH* PEBKCFNHNLN; // 0x90
    ::FJJDEHFCIIL* GOJLHNMDGKD; // 0x98
    ::EHGIBDJKDFH* MAMNINMDENK; // 0xA0
    ::UnityEngine::Transform* GEIOBEDPEOC; // 0xA8
    ::System::Boolean JHLKDDEIHFG; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE44920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBE43250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FIADDJLKIGB = ::LEEEHNMHAAP* (*)(void*, ::GIPFFGFJCBF__GNHHMFGNOPA*, const ::MethodInfo*);
    struct Hook_FIADDJLKIGB { static constexpr ::std::uintptr_t rva = 0xBE43890u; static constexpr int slot = 38; static constexpr ::std::string_view name = "FIADDJLKIGB"; using Fn = Fn_FIADDJLKIGB; };
    ::LEEEHNMHAAP* FIADDJLKIGB(::GIPFFGFJCBF__GNHHMFGNOPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_FIADDJLKIGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEHNMHAAP* (*)(void*, ::GIPFFGFJCBF__GNHHMFGNOPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_FIADDJLKIGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LEEEHNMHAAP* CallVirtual_FIADDJLKIGB(::GIPFFGFJCBF__GNHHMFGNOPA* a1) {
        return ::unitysdk::invoke_virtual<::LEEEHNMHAAP*>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_JKLFLAAJHKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKLFLAAJHKJ { static constexpr ::std::uintptr_t rva = 0xBE438F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLFLAAJHKJ"; using Fn = Fn_JKLFLAAJHKJ; };
    ::System::Void JKLFLAAJHKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_JKLFLAAJHKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_JKLFLAAJHKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOFNOIEDPFN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DOFNOIEDPFN { static constexpr ::std::uintptr_t rva = 0xBE43BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFNOIEDPFN"; using Fn = Fn_DOFNOIEDPFN; };
    ::System::Void DOFNOIEDPFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_DOFNOIEDPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_DOFNOIEDPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAKIBAALGPM = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*);
    struct Hook_AAKIBAALGPM { static constexpr ::std::uintptr_t rva = 0xBE43C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKIBAALGPM"; using Fn = Fn_AAKIBAALGPM; };
    ::System::Void AAKIBAALGPM(::RPG::GameCore::BattleGridFightAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_AAKIBAALGPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_AAKIBAALGPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOEBHFGLHPK = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*);
    struct Hook_IOEBHFGLHPK { static constexpr ::std::uintptr_t rva = 0xBE43D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOEBHFGLHPK"; using Fn = Fn_IOEBHFGLHPK; };
    ::System::Void IOEBHFGLHPK(::RPG::GameCore::BattleGridFightAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_IOEBHFGLHPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_IOEBHFGLHPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBE43FB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_AOCANOGJPDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AOCANOGJPDC { static constexpr ::std::uintptr_t rva = 0xBE441C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCANOGJPDC"; using Fn = Fn_AOCANOGJPDC; };
    ::System::Void AOCANOGJPDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_AOCANOGJPDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_AOCANOGJPDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGGFKAADJDK = ::RPG::GameCore::BattleGridFightAvatarData* (*)(void*, const ::MethodInfo*);
    struct Hook_EGGFKAADJDK { static constexpr ::std::uintptr_t rva = 0xBE43810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGGFKAADJDK"; using Fn = Fn_EGGFKAADJDK; };
    ::RPG::GameCore::BattleGridFightAvatarData* EGGFKAADJDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_EGGFKAADJDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleGridFightAvatarData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_EGGFKAADJDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPDGHOJHPAO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MPDGHOJHPAO { static constexpr ::std::uintptr_t rva = 0xBE443A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDGHOJHPAO"; using Fn = Fn_MPDGHOJHPAO; };
    ::System::Void MPDGHOJHPAO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_MPDGHOJHPAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_MPDGHOJHPAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHEPCILNLMI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHEPCILNLMI { static constexpr ::std::uintptr_t rva = 0xBE44460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHEPCILNLMI"; using Fn = Fn_JHEPCILNLMI; };
    ::System::Void JHEPCILNLMI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_JHEPCILNLMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_JHEPCILNLMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOGPAOGHLIK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOGPAOGHLIK { static constexpr ::std::uintptr_t rva = 0xBE44550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOGPAOGHLIK"; using Fn = Fn_KOGPAOGHLIK; };
    ::System::Void KOGPAOGHLIK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_KOGPAOGHLIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_KOGPAOGHLIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xBE44640u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xBE447C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAAFLIPNP_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAAFLIPNP_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKNAAFLIPNP) == 0xB8, "IKNAAFLIPNP size mismatch");
static_assert(offsetof(IKNAAFLIPNP, NHNPPHCCPGA) == 0x80, "IKNAAFLIPNP.NHNPPHCCPGA offset mismatch");
static_assert(offsetof(IKNAAFLIPNP, LMOMJGDIBBE) == 0x88, "IKNAAFLIPNP.LMOMJGDIBBE offset mismatch");
static_assert(offsetof(IKNAAFLIPNP, PEBKCFNHNLN) == 0x90, "IKNAAFLIPNP.PEBKCFNHNLN offset mismatch");
static_assert(offsetof(IKNAAFLIPNP, GOJLHNMDGKD) == 0x98, "IKNAAFLIPNP.GOJLHNMDGKD offset mismatch");
static_assert(offsetof(IKNAAFLIPNP, MAMNINMDENK) == 0xA0, "IKNAAFLIPNP.MAMNINMDENK offset mismatch");
static_assert(offsetof(IKNAAFLIPNP, GEIOBEDPEOC) == 0xA8, "IKNAAFLIPNP.GEIOBEDPEOC offset mismatch");
static_assert(offsetof(IKNAAFLIPNP, JHLKDDEIHFG) == 0xB0, "IKNAAFLIPNP.JHLKDDEIHFG offset mismatch");
UNITYSDK_DIAG_POP
