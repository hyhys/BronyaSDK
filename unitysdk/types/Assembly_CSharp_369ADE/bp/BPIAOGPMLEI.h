#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageInvasionMonsterUIData.h"

#define BPIAOGPMLEI_CTOR_OFFSET UNITYSDK_OFFSET(0xD15C3E0)
#define BPIAOGPMLEI_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD15B8B0)
#define BPIAOGPMLEI_ONRETURN_OFFSET UNITYSDK_OFFSET(0xD15B930)
#define BPIAOGPMLEI_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xD15B9E0)
#define BPIAOGPMLEI_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xD15BD20)
#define BPIAOGPMLEI_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD15BE60)
#define BPIAOGPMLEI_PAICDHFMCGK_OFFSET UNITYSDK_OFFSET(0xD15BEB0)
#define BPIAOGPMLEI_HPDKKJKKDPO_OFFSET UNITYSDK_OFFSET(0xD15BA30)
#define BPIAOGPMLEI_MJCOGAOPKJC_OFFSET UNITYSDK_OFFSET(0xD15BFA0)
#define BPIAOGPMLEI_OLEAEBNECBF_OFFSET UNITYSDK_OFFSET(0xD15C0A0)
#define BPIAOGPMLEI_NFGHPHBFEGE_OFFSET UNITYSDK_OFFSET(0xD15C150)
#define BPIAOGPMLEI_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD15C270)
#define BPIAOGPMLEI_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD15C340)

namespace offsets {
struct BPIAOGPMLEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75018u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMEJGFPKMAC = 0x68u;
    static constexpr ::std::size_t kField_IOOAKAGEMAO = 0x70u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x78u;
    static constexpr ::std::size_t kField_KICAHMGNMED = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15C3E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD15B8B0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xD15B930u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xD15B9E0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xD15BD20u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD15BE60u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_PAICDHFMCGK = 0xD15BEB0u;
    static constexpr ::std::uintptr_t kRva_HPDKKJKKDPO = 0xD15BA30u;
    static constexpr ::std::uintptr_t kRva_MJCOGAOPKJC = 0xD15BFA0u;
    static constexpr ::std::uintptr_t kRva_OLEAEBNECBF = 0xD15C0A0u;
    static constexpr ::std::uintptr_t kRva_NFGHPHBFEGE = 0xD15C150u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xD15C270u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xD15C340u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPIAOGPMLEI_TypeDefinitionIndex = 75018u;
#pragma pack(push, 1)
class BPIAOGPMLEI : public ::FMPCODLIOLG {
public:
    using HDGDLJMJOPN = ::BPIAOGPMLEI__HDGDLJMJOPN;
    ::LACLKDPNNLH* CMEJGFPKMAC; // 0x68
    ::CKFEAPMJFCI* IOOAKAGEMAO; // 0x70
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x78
    ::System::Boolean KICAHMGNMED; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD15B8B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xD15B930u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xD15B9E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xD15BD20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD15BE60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PAICDHFMCGK = ::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*);
    struct Hook_PAICDHFMCGK { static constexpr ::std::uintptr_t rva = 0xD15BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAICDHFMCGK"; using Fn = Fn_PAICDHFMCGK; };
    ::System::Void PAICDHFMCGK(::RPG::GameCore::StageInvasionMonsterUIData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_PAICDHFMCGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_PAICDHFMCGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPDKKJKKDPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPDKKJKKDPO { static constexpr ::std::uintptr_t rva = 0xD15BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDKKJKKDPO"; using Fn = Fn_HPDKKJKKDPO; };
    ::System::Void HPDKKJKKDPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_HPDKKJKKDPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_HPDKKJKKDPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJCOGAOPKJC = ::RPG::GameCore::StageInvasionMonsterUIData (*)(void*, const ::MethodInfo*);
    struct Hook_MJCOGAOPKJC { static constexpr ::std::uintptr_t rva = 0xD15BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCOGAOPKJC"; using Fn = Fn_MJCOGAOPKJC; };
    ::RPG::GameCore::StageInvasionMonsterUIData MJCOGAOPKJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_MJCOGAOPKJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageInvasionMonsterUIData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_MJCOGAOPKJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLEAEBNECBF = ::System::Boolean (*)(::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*);
    struct Hook_OLEAEBNECBF { static constexpr ::std::uintptr_t rva = 0xD15C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEAEBNECBF"; using Fn = Fn_OLEAEBNECBF; };
    static ::System::Boolean OLEAEBNECBF(::RPG::GameCore::StageInvasionMonsterUIData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_OLEAEBNECBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_OLEAEBNECBF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NFGHPHBFEGE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NFGHPHBFEGE { static constexpr ::std::uintptr_t rva = 0xD15C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFGHPHBFEGE"; using Fn = Fn_NFGHPHBFEGE; };
    ::System::Void NFGHPHBFEGE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_NFGHPHBFEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_NFGHPHBFEGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xD15C270u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xD15C340u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPIAOGPMLEI) == 0x88, "BPIAOGPMLEI size mismatch");
static_assert(offsetof(BPIAOGPMLEI, CMEJGFPKMAC) == 0x68, "BPIAOGPMLEI.CMEJGFPKMAC offset mismatch");
static_assert(offsetof(BPIAOGPMLEI, IOOAKAGEMAO) == 0x70, "BPIAOGPMLEI.IOOAKAGEMAO offset mismatch");
static_assert(offsetof(BPIAOGPMLEI, KAKEIDJDNHJ) == 0x78, "BPIAOGPMLEI.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(BPIAOGPMLEI, KICAHMGNMED) == 0x80, "BPIAOGPMLEI.KICAHMGNMED offset mismatch");
UNITYSDK_DIAG_POP
