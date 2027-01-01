#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define FCGMIALABPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x170F4150)
#define FCGMIALABPJ_ONBIND_OFFSET UNITYSDK_OFFSET(0x170F3640)
#define FCGMIALABPJ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x170F3CD0)
#define FCGMIALABPJ_GET_TRANS_OFFSET UNITYSDK_OFFSET(0x170F3D20)
#define FCGMIALABPJ_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x170F3D60)
#define FCGMIALABPJ_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x170F3DF0)
#define FCGMIALABPJ_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x170F3F20)
#define FCGMIALABPJ_IOICLMIEEDK_OFFSET UNITYSDK_OFFSET(0x170F40A0)
#define FCGMIALABPJ_EBHNJMPEILL_OFFSET UNITYSDK_OFFSET(0x170F40F0)
#define FCGMIALABPJ_ONBIND_B_0_0_OFFSET UNITYSDK_OFFSET(0x170F4180)
#define FCGMIALABPJ_ONBIND_B_0_1_OFFSET UNITYSDK_OFFSET(0x170F41A0)

namespace offsets {
struct FCGMIALABPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74383u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIEABLPHBKM = 0x68u;
    static constexpr ::std::size_t kField_OCHMHGBBCJI = 0x70u;
    static constexpr ::std::size_t kField_LOJGMKCCADN = 0x78u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x80u;
    static constexpr ::std::size_t kField_AIJODBLPFHG = 0x88u;
    static constexpr ::std::size_t kField_HCKLPPPGCIB = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F4150u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x170F3640u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x170F3CD0u;
    static constexpr int kSlot_get_Index = 25;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0x170F3D20u;
    static constexpr int kSlot_get_Trans = 26;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x170F3D60u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x170F3DF0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x170F3F20u;
    static constexpr ::std::uintptr_t kRva_IOICLMIEEDK = 0x170F40A0u;
    static constexpr int kSlot_IOICLMIEEDK = 24;
    static constexpr ::std::uintptr_t kRva_EBHNJMPEILL = 0x170F40F0u;
    static constexpr int kSlot_EBHNJMPEILL = 23;
    static constexpr ::std::uintptr_t kRva_u_u_OnBind_b_u_0_0 = 0x170F4180u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBind_b_u_0_1 = 0x170F41A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCGMIALABPJ_TypeDefinitionIndex = 74383u;
#pragma pack(push, 1)
class FCGMIALABPJ : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Button* IIEABLPHBKM; // 0x68
    ::RPG::Client::ElationBuffPresenter* OCHMHGBBCJI; // 0x70
    ::UnityEngine::UI::Button* LOJGMKCCADN; // 0x78
    ::UnityEngine::Animation* KCOAILOHDND; // 0x80
    ::RPG::Client::ElationBattleBuffGroupViewData* AIJODBLPFHG; // 0x88
    ::RPG::Client::ElationBuffPresenterUIParam* HCKLPPPGCIB; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x170F3640u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x170F3CD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0x170F3D20u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x170F3D60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x170F3DF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::ElationBattleBuffGroupViewData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x170F3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::ElationBattleBuffGroupViewData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElationBattleBuffGroupViewData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOICLMIEEDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOICLMIEEDK { static constexpr ::std::uintptr_t rva = 0x170F40A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "IOICLMIEEDK"; using Fn = Fn_IOICLMIEEDK; };
    ::System::Void IOICLMIEEDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_IOICLMIEEDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_IOICLMIEEDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IOICLMIEEDK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_EBHNJMPEILL = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_EBHNJMPEILL { static constexpr ::std::uintptr_t rva = 0x170F40F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "EBHNJMPEILL"; using Fn = Fn_EBHNJMPEILL; };
    ::UnityEngine::RectTransform* EBHNJMPEILL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_EBHNJMPEILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_EBHNJMPEILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::RectTransform* CallVirtual_EBHNJMPEILL() {
        return ::unitysdk::invoke_virtual<::UnityEngine::RectTransform*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_u_u_OnBind_b_u_0_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_OnBind_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x170F4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBind>b__0_0"; using Fn = Fn_u_u_OnBind_b_u_0_0; };
    ::System::Void u_u_OnBind_b_u_0_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_ONBIND_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_ONBIND_B_0_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBind_b_u_0_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_OnBind_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x170F41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBind>b__0_1"; using Fn = Fn_u_u_OnBind_b_u_0_1; };
    ::System::Void u_u_OnBind_b_u_0_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGMIALABPJ_ONBIND_B_0_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGMIALABPJ_ONBIND_B_0_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCGMIALABPJ) == 0x98, "FCGMIALABPJ size mismatch");
static_assert(offsetof(FCGMIALABPJ, IIEABLPHBKM) == 0x68, "FCGMIALABPJ.IIEABLPHBKM offset mismatch");
static_assert(offsetof(FCGMIALABPJ, OCHMHGBBCJI) == 0x70, "FCGMIALABPJ.OCHMHGBBCJI offset mismatch");
static_assert(offsetof(FCGMIALABPJ, LOJGMKCCADN) == 0x78, "FCGMIALABPJ.LOJGMKCCADN offset mismatch");
static_assert(offsetof(FCGMIALABPJ, KCOAILOHDND) == 0x80, "FCGMIALABPJ.KCOAILOHDND offset mismatch");
static_assert(offsetof(FCGMIALABPJ, AIJODBLPFHG) == 0x88, "FCGMIALABPJ.AIJODBLPFHG offset mismatch");
static_assert(offsetof(FCGMIALABPJ, HCKLPPPGCIB) == 0x90, "FCGMIALABPJ.HCKLPPPGCIB offset mismatch");
UNITYSDK_DIAG_POP
