#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nn/NNEDFJMPCCK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HAKIHNPGIAP_CTOR_OFFSET UNITYSDK_OFFSET(0x176323A0)
#define HAKIHNPGIAP_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x17632380)
#define HAKIHNPGIAP_SET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x17632390)
#define HAKIHNPGIAP_LMJCDMPNBKE_OFFSET UNITYSDK_OFFSET(0x17632550)
#define HAKIHNPGIAP_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x17632670)
#define HAKIHNPGIAP_GPBIACDBPNB_OFFSET UNITYSDK_OFFSET(0x176326D0)
#define HAKIHNPGIAP_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x17632740)

namespace offsets {
struct HAKIHNPGIAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49634u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameObject_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176323A0u;
    static constexpr ::std::uintptr_t kRva_get_GameObject = 0x17632380u;
    static constexpr ::std::uintptr_t kRva_set_GameObject = 0x17632390u;
    static constexpr ::std::uintptr_t kRva_LMJCDMPNBKE = 0x17632550u;
    static constexpr int kSlot_LMJCDMPNBKE = 4;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x17632670u;
    static constexpr int kSlot_BJMNKLGEMPM = 5;
    static constexpr ::std::uintptr_t kRva_GPBIACDBPNB = 0x176326D0u;
    static constexpr int kSlot_GPBIACDBPNB = 6;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0x17632740u;
    static constexpr int kSlot_KHNCMBEFIKI = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAKIHNPGIAP_TypeDefinitionIndex = 49634u;
#pragma pack(push, 1)
class HAKIHNPGIAP : public ::NNEDFJMPCCK {
public:
    ::UnityEngine::GameObject* m_GameObject_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176323A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKIHNPGIAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKIHNPGIAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_GameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameObject { static constexpr ::std::uintptr_t rva = 0x17632380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameObject"; using Fn = Fn_get_GameObject; };
    ::UnityEngine::GameObject* get_GameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKIHNPGIAP_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKIHNPGIAP_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_GameObject { static constexpr ::std::uintptr_t rva = 0x17632390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameObject"; using Fn = Fn_set_GameObject; };
    ::System::Void set_GameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKIHNPGIAP_SET_GAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKIHNPGIAP_SET_GAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMJCDMPNBKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMJCDMPNBKE { static constexpr ::std::uintptr_t rva = 0x17632550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMJCDMPNBKE"; using Fn = Fn_LMJCDMPNBKE; };
    ::System::Void LMJCDMPNBKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKIHNPGIAP_LMJCDMPNBKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKIHNPGIAP_LMJCDMPNBKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LMJCDMPNBKE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x17632670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKIHNPGIAP_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKIHNPGIAP_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJMNKLGEMPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GPBIACDBPNB = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_GPBIACDBPNB { static constexpr ::std::uintptr_t rva = 0x176326D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GPBIACDBPNB"; using Fn = Fn_GPBIACDBPNB; };
    ::System::Void GPBIACDBPNB(::System::Int32 a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKIHNPGIAP_GPBIACDBPNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKIHNPGIAP_GPBIACDBPNB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GPBIACDBPNB(::System::Int32 a1, ::UnityEngine::Color a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0x17632740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKIHNPGIAP_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKIHNPGIAP_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHNCMBEFIKI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAKIHNPGIAP) == 0x38, "HAKIHNPGIAP size mismatch");
static_assert(offsetof(HAKIHNPGIAP, m_GameObject_k_u_BackingField) == 0x30, "HAKIHNPGIAP.m_GameObject_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
