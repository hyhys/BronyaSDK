#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define MJOGAHHOJMH_CTOR_OFFSET UNITYSDK_OFFSET(0xC9C46D0)
#define MJOGAHHOJMH_ONBIND_OFFSET UNITYSDK_OFFSET(0xC9C38E0)
#define MJOGAHHOJMH_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xC9C3B30)
#define MJOGAHHOJMH_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xC9C3B40)
#define MJOGAHHOJMH_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xC9C3B50)
#define MJOGAHHOJMH_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC9C3BB0)
#define MJOGAHHOJMH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC9C3D30)
#define MJOGAHHOJMH_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xC9C3FD0)
#define MJOGAHHOJMH_IDCAMKKDGIO_OFFSET UNITYSDK_OFFSET(0xC9C4030)
#define MJOGAHHOJMH_OHEBNABNJCN_OFFSET UNITYSDK_OFFSET(0xC9C40C0)
#define MJOGAHHOJMH_FCPJJDPMFBG_OFFSET UNITYSDK_OFFSET(0xC9C4380)
#define MJOGAHHOJMH_ENGHHKIICAB_OFFSET UNITYSDK_OFFSET(0xC9C4420)
#define MJOGAHHOJMH_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC9C4510)
#define MJOGAHHOJMH_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC9C4600)

namespace offsets {
struct MJOGAHHOJMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75602u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x68u;
    static constexpr ::std::size_t kField_NLGGONAAPAH = 0x70u;
    static constexpr ::std::size_t kField_KMMGFKIGELG = 0x78u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9C46D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC9C38E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xC9C3B30u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xC9C3B40u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xC9C3B50u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC9C3BB0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC9C3D30u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xC9C3FD0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_IDCAMKKDGIO = 0xC9C4030u;
    static constexpr ::std::uintptr_t kRva_OHEBNABNJCN = 0xC9C40C0u;
    static constexpr ::std::uintptr_t kRva_FCPJJDPMFBG = 0xC9C4380u;
    static constexpr ::std::uintptr_t kRva_ENGHHKIICAB = 0xC9C4420u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC9C4510u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC9C4600u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJOGAHHOJMH_TypeDefinitionIndex = 75602u;
#pragma pack(push, 1)
class MJOGAHHOJMH : public ::FMPCODLIOLG {
public:
    using u_u_c = ::MJOGAHHOJMH__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::MJOGAHHOJMH__u_u_c_u_DisplayClass14_0;
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x68
    ::Il2CppArray<::FBGCOPDOJNJ*>* NLGGONAAPAH; // 0x70
    ::RPG::Client::RogueMagicScepterInfo* KMMGFKIGELG; // 0x78
    ::System::Int32 m_Index_k_u_BackingField; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9C46D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC9C38E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xC9C3B30u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xC9C3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xC9C3B50u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC9C3BB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC9C3D30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xC9C3FD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IDCAMKKDGIO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IDCAMKKDGIO { static constexpr ::std::uintptr_t rva = 0xC9C4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCAMKKDGIO"; using Fn = Fn_IDCAMKKDGIO; };
    ::System::Void IDCAMKKDGIO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_IDCAMKKDGIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_IDCAMKKDGIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHEBNABNJCN = ::System::Void (*)(void*, ::PKFJHCPKMJD*, const ::MethodInfo*);
    struct Hook_OHEBNABNJCN { static constexpr ::std::uintptr_t rva = 0xC9C40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHEBNABNJCN"; using Fn = Fn_OHEBNABNJCN; };
    ::System::Void OHEBNABNJCN(::PKFJHCPKMJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_OHEBNABNJCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKFJHCPKMJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_OHEBNABNJCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCPJJDPMFBG = ::FBGCOPDOJNJ* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCPJJDPMFBG { static constexpr ::std::uintptr_t rva = 0xC9C4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCPJJDPMFBG"; using Fn = Fn_FCPJJDPMFBG; };
    ::FBGCOPDOJNJ* FCPJJDPMFBG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_FCPJJDPMFBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBGCOPDOJNJ* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_FCPJJDPMFBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENGHHKIICAB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ENGHHKIICAB { static constexpr ::std::uintptr_t rva = 0xC9C4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGHHKIICAB"; using Fn = Fn_ENGHHKIICAB; };
    ::System::Void ENGHHKIICAB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_ENGHHKIICAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_ENGHHKIICAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC9C4510u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC9C4600u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJOGAHHOJMH) == 0x88, "MJOGAHHOJMH size mismatch");
static_assert(offsetof(MJOGAHHOJMH, PMOJILOJEPE) == 0x68, "MJOGAHHOJMH.PMOJILOJEPE offset mismatch");
static_assert(offsetof(MJOGAHHOJMH, NLGGONAAPAH) == 0x70, "MJOGAHHOJMH.NLGGONAAPAH offset mismatch");
static_assert(offsetof(MJOGAHHOJMH, KMMGFKIGELG) == 0x78, "MJOGAHHOJMH.KMMGFKIGELG offset mismatch");
static_assert(offsetof(MJOGAHHOJMH, m_Index_k_u_BackingField) == 0x80, "MJOGAHHOJMH.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
