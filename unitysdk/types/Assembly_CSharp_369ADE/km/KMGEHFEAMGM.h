#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIMBCMECFFB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define KMGEHFEAMGM_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A3DB0)
#define KMGEHFEAMGM_ONBIND_OFFSET UNITYSDK_OFFSET(0xC4A3450)
#define KMGEHFEAMGM_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xC4A34E0)
#define KMGEHFEAMGM_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xC4A34F0)
#define KMGEHFEAMGM_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xC4A3500)
#define KMGEHFEAMGM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC4A3540)
#define KMGEHFEAMGM_HBEGAAOJOMK_OFFSET UNITYSDK_OFFSET(0xC4A3780)
#define KMGEHFEAMGM_PFGLOEELJOB_OFFSET UNITYSDK_OFFSET(0xC4A37D0)
#define KMGEHFEAMGM_ABNADCCOION_OFFSET UNITYSDK_OFFSET(0xC4A35B0)
#define KMGEHFEAMGM_PLGEGHCLHHI_OFFSET UNITYSDK_OFFSET(0xC4A3880)
#define KMGEHFEAMGM_DGKPJEIOLKE_OFFSET UNITYSDK_OFFSET(0xC4A3980)
#define KMGEHFEAMGM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC4A3B50)
#define KMGEHFEAMGM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC4A3C90)

namespace offsets {
struct KMGEHFEAMGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75493u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEDONHKFKJK = 0x68u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A3DB0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC4A3450u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xC4A34E0u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xC4A34F0u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xC4A3500u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC4A3540u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_HBEGAAOJOMK = 0xC4A3780u;
    static constexpr ::std::uintptr_t kRva_PFGLOEELJOB = 0xC4A37D0u;
    static constexpr ::std::uintptr_t kRva_ABNADCCOION = 0xC4A35B0u;
    static constexpr ::std::uintptr_t kRva_PLGEGHCLHHI = 0xC4A3880u;
    static constexpr ::std::uintptr_t kRva_DGKPJEIOLKE = 0xC4A3980u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC4A3B50u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC4A3C90u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMGEHFEAMGM_TypeDefinitionIndex = 75493u;
#pragma pack(push, 1)
class KMGEHFEAMGM : public ::FMPCODLIOLG {
public:
    ::CNNDFIIBOJC* BEDONHKFKJK; // 0x68
    ::System::Int32 m_Index_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC4A3450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xC4A34E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xC4A34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xC4A3500u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC4A3540u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HBEGAAOJOMK = ::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*);
    struct Hook_HBEGAAOJOMK { static constexpr ::std::uintptr_t rva = 0xC4A3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBEGAAOJOMK"; using Fn = Fn_HBEGAAOJOMK; };
    ::System::Void HBEGAAOJOMK(::BBDFGMBNDGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_HBEGAAOJOMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_HBEGAAOJOMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFGLOEELJOB = ::System::Void (*)(void*, ::AIMBCMECFFB, const ::MethodInfo*);
    struct Hook_PFGLOEELJOB { static constexpr ::std::uintptr_t rva = 0xC4A37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFGLOEELJOB"; using Fn = Fn_PFGLOEELJOB; };
    ::System::Void PFGLOEELJOB(::AIMBCMECFFB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_PFGLOEELJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIMBCMECFFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_PFGLOEELJOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABNADCCOION = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABNADCCOION { static constexpr ::std::uintptr_t rva = 0xC4A35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNADCCOION"; using Fn = Fn_ABNADCCOION; };
    ::System::Void ABNADCCOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_ABNADCCOION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_ABNADCCOION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGEGHCLHHI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLGEGHCLHHI { static constexpr ::std::uintptr_t rva = 0xC4A3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGEGHCLHHI"; using Fn = Fn_PLGEGHCLHHI; };
    ::System::Void PLGEGHCLHHI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_PLGEGHCLHHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_PLGEGHCLHHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGKPJEIOLKE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGKPJEIOLKE { static constexpr ::std::uintptr_t rva = 0xC4A3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKPJEIOLKE"; using Fn = Fn_DGKPJEIOLKE; };
    ::System::Void DGKPJEIOLKE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_DGKPJEIOLKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_DGKPJEIOLKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC4A3B50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC4A3C90u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGEHFEAMGM_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGEHFEAMGM_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMGEHFEAMGM) == 0x78, "KMGEHFEAMGM size mismatch");
static_assert(offsetof(KMGEHFEAMGM, BEDONHKFKJK) == 0x68, "KMGEHFEAMGM.BEDONHKFKJK offset mismatch");
static_assert(offsetof(KMGEHFEAMGM, m_Index_k_u_BackingField) == 0x70, "KMGEHFEAMGM.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
