#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define BDDIPLIPPOI_CTOR_OFFSET UNITYSDK_OFFSET(0xBB245F0)
#define BDDIPLIPPOI_ONBIND_OFFSET UNITYSDK_OFFSET(0xBB23A20)
#define BDDIPLIPPOI_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xBB23C10)
#define BDDIPLIPPOI_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xBB23C20)
#define BDDIPLIPPOI_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xBB23C30)
#define BDDIPLIPPOI_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0xBB23C70)
#define BDDIPLIPPOI_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xBB23D20)
#define BDDIPLIPPOI_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xBB23E30)
#define BDDIPLIPPOI_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBB23FA0)
#define BDDIPLIPPOI_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0xBB24060)

namespace offsets {
struct BDDIPLIPPOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75650u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFBLCICMBBK = 0x68u;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x70u;
    static constexpr ::std::size_t kField_OKPAHCBDGKF = 0x78u;
    static constexpr ::std::size_t kField_OOGADIKBBBA = 0x80u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x88u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB245F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBB23A20u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xBB23C10u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xBB23C20u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xBB23C30u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0xBB23C70u;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xBB23D20u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xBB23E30u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBB23FA0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NEOFNEBLKKL = 0xBB24060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDDIPLIPPOI_TypeDefinitionIndex = 75650u;
#pragma pack(push, 1)
class BDDIPLIPPOI : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Button* PFBLCICMBBK; // 0x68
    ::UnityEngine::UI::Text* GEPFFDDHPAI; // 0x70
    ::RPG::Client::MonoInControlButton* OKPAHCBDGKF; // 0x78
    ::RPG::GameCore::LevelDataComponent* OOGADIKBBBA; // 0x80
    ::System::Boolean AKBPNMEFGAO; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Int32 m_Index_k_u_BackingField; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB245F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDIPLIPPOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDIPLIPPOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBB23A20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDIPLIPPOI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDIPLIPPOI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xBB23C10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDIPLIPPOI_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDIPLIPPOI_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xBB23C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDIPLIPPOI_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDIPLIPPOI_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xBB23C30u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDIPLIPPOI_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDIPLIPPOI_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0xBB23C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDIPLIPPOI_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDIPLIPPOI_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xBB23D20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDIPLIPPOI_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDIPLIPPOI_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xBB23E30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDIPLIPPOI_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDIPLIPPOI_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBB23FA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDIPLIPPOI_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDIPLIPPOI_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NEOFNEBLKKL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEOFNEBLKKL { static constexpr ::std::uintptr_t rva = 0xBB24060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOFNEBLKKL"; using Fn = Fn_NEOFNEBLKKL; };
    ::System::Void NEOFNEBLKKL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDIPLIPPOI_NEOFNEBLKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDIPLIPPOI_NEOFNEBLKKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDDIPLIPPOI) == 0x90, "BDDIPLIPPOI size mismatch");
static_assert(offsetof(BDDIPLIPPOI, PFBLCICMBBK) == 0x68, "BDDIPLIPPOI.PFBLCICMBBK offset mismatch");
static_assert(offsetof(BDDIPLIPPOI, GEPFFDDHPAI) == 0x70, "BDDIPLIPPOI.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(BDDIPLIPPOI, OKPAHCBDGKF) == 0x78, "BDDIPLIPPOI.OKPAHCBDGKF offset mismatch");
static_assert(offsetof(BDDIPLIPPOI, OOGADIKBBBA) == 0x80, "BDDIPLIPPOI.OOGADIKBBBA offset mismatch");
static_assert(offsetof(BDDIPLIPPOI, AKBPNMEFGAO) == 0x88, "BDDIPLIPPOI.AKBPNMEFGAO offset mismatch");
static_assert(offsetof(BDDIPLIPPOI, m_Index_k_u_BackingField) == 0x8C, "BDDIPLIPPOI.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
