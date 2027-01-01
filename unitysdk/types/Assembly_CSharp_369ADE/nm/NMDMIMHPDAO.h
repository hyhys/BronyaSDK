#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NMDMIMHPDAO_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1E2B0)
#define NMDMIMHPDAO_ONBIND_OFFSET UNITYSDK_OFFSET(0xCD1DE90)
#define NMDMIMHPDAO_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xCD1DF30)
#define NMDMIMHPDAO_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xCD1DF40)
#define NMDMIMHPDAO_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xCD1DF50)
#define NMDMIMHPDAO_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xCD1DF90)
#define NMDMIMHPDAO_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCD1E100)
#define NMDMIMHPDAO_CBDJKPPNMDC_OFFSET UNITYSDK_OFFSET(0xCD1E210)

namespace offsets {
struct NMDMIMHPDAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74586u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x68u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0x70u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD1E2B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCD1DE90u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xCD1DF30u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xCD1DF40u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xCD1DF50u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xCD1DF90u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCD1E100u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_CBDJKPPNMDC = 0xCD1E210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMDMIMHPDAO_TypeDefinitionIndex = 74586u;
#pragma pack(push, 1)
class NMDMIMHPDAO : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x68
    ::UnityEngine::UI::Button* KJIOINOOIHP; // 0x70
    ::System::Int32 m_Index_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD1E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDMIMHPDAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDMIMHPDAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCD1DE90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDMIMHPDAO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDMIMHPDAO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xCD1DF30u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDMIMHPDAO_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDMIMHPDAO_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xCD1DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDMIMHPDAO_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDMIMHPDAO_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xCD1DF50u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDMIMHPDAO_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDMIMHPDAO_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xCD1DF90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDMIMHPDAO_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDMIMHPDAO_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCD1E100u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDMIMHPDAO_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDMIMHPDAO_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CBDJKPPNMDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CBDJKPPNMDC { static constexpr ::std::uintptr_t rva = 0xCD1E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDJKPPNMDC"; using Fn = Fn_CBDJKPPNMDC; };
    ::System::Void CBDJKPPNMDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDMIMHPDAO_CBDJKPPNMDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDMIMHPDAO_CBDJKPPNMDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMDMIMHPDAO) == 0x80, "NMDMIMHPDAO size mismatch");
static_assert(offsetof(NMDMIMHPDAO, GEAHNEAGEBG) == 0x68, "NMDMIMHPDAO.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(NMDMIMHPDAO, KJIOINOOIHP) == 0x70, "NMDMIMHPDAO.KJIOINOOIHP offset mismatch");
static_assert(offsetof(NMDMIMHPDAO, m_Index_k_u_BackingField) == 0x78, "NMDMIMHPDAO.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
