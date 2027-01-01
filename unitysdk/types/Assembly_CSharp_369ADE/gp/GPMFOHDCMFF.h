#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define GPMFOHDCMFF_CTOR_OFFSET UNITYSDK_OFFSET(0x17610120)
#define GPMFOHDCMFF_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1760F000)
#define GPMFOHDCMFF_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x1760F060)
#define GPMFOHDCMFF_ONRETURN_OFFSET UNITYSDK_OFFSET(0x1760F250)
#define GPMFOHDCMFF_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x1760F380)
#define GPMFOHDCMFF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1760F6C0)
#define GPMFOHDCMFF_MIIHAJHPKAF_OFFSET UNITYSDK_OFFSET(0x1760F710)
#define GPMFOHDCMFF_GGAHGOJJBIP_OFFSET UNITYSDK_OFFSET(0x1760F9B0)
#define GPMFOHDCMFF_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0x1760FA00)
#define GPMFOHDCMFF_MOGOAGHNDJA_OFFSET UNITYSDK_OFFSET(0x1760FA50)
#define GPMFOHDCMFF_LCJLLGBJENF_OFFSET_2 UNITYSDK_OFFSET(0x1760FAA0)
#define GPMFOHDCMFF_LEHJAPMONNN_OFFSET UNITYSDK_OFFSET(0x1760FC50)
#define GPMFOHDCMFF_CJDPHKGDJAA_OFFSET UNITYSDK_OFFSET(0x1760FE20)
#define GPMFOHDCMFF_JMBFOHAMFGI_OFFSET UNITYSDK_OFFSET(0x1760FFA0)

namespace offsets {
struct GPMFOHDCMFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74965u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAFPHDDABLJ = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17610120u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x1760F000u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0x1760F060u;
    static constexpr int kSlot_OnAcquire = 25;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0x1760F250u;
    static constexpr int kSlot_OnReturn = 26;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x1760F380u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1760F6C0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_MIIHAJHPKAF = 0x1760F710u;
    static constexpr ::std::uintptr_t kRva_GGAHGOJJBIP = 0x1760F9B0u;
    static constexpr int kSlot_GGAHGOJJBIP = 27;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF = 0x1760FA00u;
    static constexpr int kSlot_LCJLLGBJENF = 28;
    static constexpr ::std::uintptr_t kRva_MOGOAGHNDJA = 0x1760FA50u;
    static constexpr int kSlot_MOGOAGHNDJA = 29;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF_2 = 0x1760FAA0u;
    static constexpr ::std::uintptr_t kRva_LEHJAPMONNN = 0x1760FC50u;
    static constexpr ::std::uintptr_t kRva_CJDPHKGDJAA = 0x1760FE20u;
    static constexpr ::std::uintptr_t kRva_JMBFOHAMFGI = 0x1760FFA0u;
    static constexpr int kSlot_JMBFOHAMFGI = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPMFOHDCMFF_TypeDefinitionIndex = 74965u;
#pragma pack(push, 1)
class GPMFOHDCMFF : public ::FMPCODLIOLG {
public:
    ::MIHPAKHLACK* GAFPHDDABLJ; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17610120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x1760F000u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0x1760F060u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0x1760F250u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x1760F380u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1760F6C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MIIHAJHPKAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIIHAJHPKAF { static constexpr ::std::uintptr_t rva = 0x1760F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIIHAJHPKAF"; using Fn = Fn_MIIHAJHPKAF; };
    ::System::Void MIIHAJHPKAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_MIIHAJHPKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_MIIHAJHPKAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGAHGOJJBIP = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_GGAHGOJJBIP { static constexpr ::std::uintptr_t rva = 0x1760F9B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GGAHGOJJBIP"; using Fn = Fn_GGAHGOJJBIP; };
    ::System::Void GGAHGOJJBIP(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_GGAHGOJJBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_GGAHGOJJBIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GGAHGOJJBIP(::KCMGAIFFBPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_LCJLLGBJENF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF { static constexpr ::std::uintptr_t rva = 0x1760FA00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF; };
    ::System::Void LCJLLGBJENF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_LCJLLGBJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_LCJLLGBJENF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LCJLLGBJENF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_MOGOAGHNDJA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MOGOAGHNDJA { static constexpr ::std::uintptr_t rva = 0x1760FA50u; static constexpr int slot = 29; static constexpr ::std::string_view name = "MOGOAGHNDJA"; using Fn = Fn_MOGOAGHNDJA; };
    ::System::Void MOGOAGHNDJA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_MOGOAGHNDJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_MOGOAGHNDJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MOGOAGHNDJA(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_LCJLLGBJENF_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF_2 { static constexpr ::std::uintptr_t rva = 0x1760FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF_2; };
    ::System::Void LCJLLGBJENF_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_LCJLLGBJENF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_LCJLLGBJENF_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEHJAPMONNN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LEHJAPMONNN { static constexpr ::std::uintptr_t rva = 0x1760FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHJAPMONNN"; using Fn = Fn_LEHJAPMONNN; };
    ::System::Void LEHJAPMONNN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_LEHJAPMONNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_LEHJAPMONNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJDPHKGDJAA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CJDPHKGDJAA { static constexpr ::std::uintptr_t rva = 0x1760FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDPHKGDJAA"; using Fn = Fn_CJDPHKGDJAA; };
    ::System::Void CJDPHKGDJAA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_CJDPHKGDJAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_CJDPHKGDJAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMBFOHAMFGI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMBFOHAMFGI { static constexpr ::std::uintptr_t rva = 0x1760FFA0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "JMBFOHAMFGI"; using Fn = Fn_JMBFOHAMFGI; };
    ::System::Void JMBFOHAMFGI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMFOHDCMFF_JMBFOHAMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMFOHDCMFF_JMBFOHAMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JMBFOHAMFGI(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPMFOHDCMFF) == 0x70, "GPMFOHDCMFF size mismatch");
static_assert(offsetof(GPMFOHDCMFF, GAFPHDDABLJ) == 0x68, "GPMFOHDCMFF.GAFPHDDABLJ offset mismatch");
UNITYSDK_DIAG_POP
