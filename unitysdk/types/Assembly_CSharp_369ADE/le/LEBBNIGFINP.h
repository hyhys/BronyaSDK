#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define LEBBNIGFINP_CTOR_OFFSET UNITYSDK_OFFSET(0xC631380)
#define LEBBNIGFINP_ONBIND_OFFSET UNITYSDK_OFFSET(0xC631080)
#define LEBBNIGFINP_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xC631110)
#define LEBBNIGFINP_GDBFPCFAEIF_OFFSET UNITYSDK_OFFSET(0xC6311F0)
#define LEBBNIGFINP_CGHDIANPOFF_OFFSET UNITYSDK_OFFSET(0xC631240)
#define LEBBNIGFINP_MHAPPGHMOPN_OFFSET UNITYSDK_OFFSET(0xC631160)
#define LEBBNIGFINP_MAJFEMJIHHI_OFFSET UNITYSDK_OFFSET(0xC6312B0)
#define LEBBNIGFINP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xC631300)
#define LEBBNIGFINP_GET_ISULTRAMODE_OFFSET UNITYSDK_OFFSET(0xC631360)
#define LEBBNIGFINP_SET_ISULTRAMODE_OFFSET UNITYSDK_OFFSET(0xC631370)

namespace offsets {
struct LEBBNIGFINP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75096u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIHLFMFFAOB = 0x68u;
    static constexpr ::std::size_t kField_POGABPLIMMH = 0x70u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x78u;
    static constexpr ::std::size_t kField_m_IsUltraMode_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC631380u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC631080u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xC631110u;
    static constexpr int kSlot_LJBCDJNNBJH = 25;
    static constexpr ::std::uintptr_t kRva_GDBFPCFAEIF = 0xC6311F0u;
    static constexpr int kSlot_GDBFPCFAEIF = 26;
    static constexpr ::std::uintptr_t kRva_CGHDIANPOFF = 0xC631240u;
    static constexpr int kSlot_CGHDIANPOFF = 27;
    static constexpr ::std::uintptr_t kRva_MHAPPGHMOPN = 0xC631160u;
    static constexpr ::std::uintptr_t kRva_MAJFEMJIHHI = 0xC6312B0u;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xC631300u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_get_IsUltraMode = 0xC631360u;
    static constexpr int kSlot_get_IsUltraMode = 23;
    static constexpr ::std::uintptr_t kRva_set_IsUltraMode = 0xC631370u;
    static constexpr int kSlot_set_IsUltraMode = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEBBNIGFINP_TypeDefinitionIndex = 75096u;
#pragma pack(push, 1)
class LEBBNIGFINP : public ::FMPCODLIOLG {
public:
    ::UnityEngine::GameObject* OIHLFMFFAOB; // 0x68
    ::UnityEngine::Transform* POGABPLIMMH; // 0x70
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x78
    ::System::Boolean m_IsUltraMode_k_u_BackingField; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC631380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBBNIGFINP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBBNIGFINP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC631080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBBNIGFINP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBBNIGFINP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xC631110u; static constexpr int slot = 25; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBBNIGFINP_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBBNIGFINP_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GDBFPCFAEIF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GDBFPCFAEIF { static constexpr ::std::uintptr_t rva = 0xC6311F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GDBFPCFAEIF"; using Fn = Fn_GDBFPCFAEIF; };
    ::System::Void GDBFPCFAEIF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBBNIGFINP_GDBFPCFAEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBBNIGFINP_GDBFPCFAEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GDBFPCFAEIF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_CGHDIANPOFF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CGHDIANPOFF { static constexpr ::std::uintptr_t rva = 0xC631240u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CGHDIANPOFF"; using Fn = Fn_CGHDIANPOFF; };
    ::System::Void CGHDIANPOFF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBBNIGFINP_CGHDIANPOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBBNIGFINP_CGHDIANPOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGHDIANPOFF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_MHAPPGHMOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHAPPGHMOPN { static constexpr ::std::uintptr_t rva = 0xC631160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHAPPGHMOPN"; using Fn = Fn_MHAPPGHMOPN; };
    ::System::Void MHAPPGHMOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBBNIGFINP_MHAPPGHMOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBBNIGFINP_MHAPPGHMOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAJFEMJIHHI = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MAJFEMJIHHI { static constexpr ::std::uintptr_t rva = 0xC6312B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAJFEMJIHHI"; using Fn = Fn_MAJFEMJIHHI; };
    ::System::Void MAJFEMJIHHI(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBBNIGFINP_MAJFEMJIHHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBBNIGFINP_MAJFEMJIHHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xC631300u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBBNIGFINP_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBBNIGFINP_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsUltraMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUltraMode { static constexpr ::std::uintptr_t rva = 0xC631360u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IsUltraMode"; using Fn = Fn_get_IsUltraMode; };
    ::System::Boolean get_IsUltraMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBBNIGFINP_GET_ISULTRAMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBBNIGFINP_GET_ISULTRAMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUltraMode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_IsUltraMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUltraMode { static constexpr ::std::uintptr_t rva = 0xC631370u; static constexpr int slot = 24; static constexpr ::std::string_view name = "set_IsUltraMode"; using Fn = Fn_set_IsUltraMode; };
    ::System::Void set_IsUltraMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBBNIGFINP_SET_ISULTRAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBBNIGFINP_SET_ISULTRAMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsUltraMode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEBBNIGFINP) == 0x88, "LEBBNIGFINP size mismatch");
static_assert(offsetof(LEBBNIGFINP, OIHLFMFFAOB) == 0x68, "LEBBNIGFINP.OIHLFMFFAOB offset mismatch");
static_assert(offsetof(LEBBNIGFINP, POGABPLIMMH) == 0x70, "LEBBNIGFINP.POGABPLIMMH offset mismatch");
static_assert(offsetof(LEBBNIGFINP, KAKEIDJDNHJ) == 0x78, "LEBBNIGFINP.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(LEBBNIGFINP, m_IsUltraMode_k_u_BackingField) == 0x80, "LEBBNIGFINP.m_IsUltraMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
