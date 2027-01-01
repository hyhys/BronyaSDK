#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAPGFKLGCDH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKPJOMHOLPJ.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define LHAJMEAKFFK_CTOR_OFFSET UNITYSDK_OFFSET(0xC696410)
#define LHAJMEAKFFK_LHOFDLKIFBF_OFFSET UNITYSDK_OFFSET(0xC696640)
#define LHAJMEAKFFK_INHHIGAOCNE_OFFSET UNITYSDK_OFFSET(0xC6966B0)
#define LHAJMEAKFFK_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xC696810)
#define LHAJMEAKFFK_CEIJOJNNGGL_OFFSET UNITYSDK_OFFSET(0xC696970)
#define LHAJMEAKFFK_EOPAOOHHLJF_OFFSET UNITYSDK_OFFSET(0xC696B60)
#define LHAJMEAKFFK_HCCENCMEPMJ_OFFSET UNITYSDK_OFFSET(0xC696D20)
#define LHAJMEAKFFK_FKDIDAMOJNP_OFFSET UNITYSDK_OFFSET(0xC696DC0)
#define LHAJMEAKFFK_LDCHIKFDHCG_OFFSET UNITYSDK_OFFSET(0xC6973F0)
#define LHAJMEAKFFK_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0xC6974E0)
#define LHAJMEAKFFK_GET_EFFECTSCALE_OFFSET UNITYSDK_OFFSET(0xC6974F0)

namespace offsets {
struct LHAJMEAKFFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59809u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectPath_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_CDOFEECPCCI = 0x78u;
    static constexpr ::std::size_t kField_KPJGAIFEMOM = 0x80u;
    static constexpr ::std::size_t kField_CKDKOONONCG = 0x88u;
    static constexpr ::std::size_t kField_PLJMAEJFGAL = 0x90u;
    static constexpr ::std::size_t kField_NOPJJBBDMGO = 0xA0u;
    static constexpr ::std::size_t kField_m_EffectScale_k_u_BackingField = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC696410u;
    static constexpr ::std::uintptr_t kRva_LHOFDLKIFBF = 0xC696640u;
    static constexpr int kSlot_LHOFDLKIFBF = 5;
    static constexpr ::std::uintptr_t kRva_INHHIGAOCNE = 0xC6966B0u;
    static constexpr int kSlot_INHHIGAOCNE = 6;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xC696810u;
    static constexpr int kSlot_MHFNJCLKNMG = 8;
    static constexpr ::std::uintptr_t kRva_CEIJOJNNGGL = 0xC696970u;
    static constexpr int kSlot_CEIJOJNNGGL = 9;
    static constexpr ::std::uintptr_t kRva_EOPAOOHHLJF = 0xC696B60u;
    static constexpr ::std::uintptr_t kRva_HCCENCMEPMJ = 0xC696D20u;
    static constexpr int kSlot_HCCENCMEPMJ = 11;
    static constexpr ::std::uintptr_t kRva_FKDIDAMOJNP = 0xC696DC0u;
    static constexpr int kSlot_FKDIDAMOJNP = 7;
    static constexpr ::std::uintptr_t kRva_LDCHIKFDHCG = 0xC6973F0u;
    static constexpr int kSlot_LDCHIKFDHCG = 10;
    static constexpr ::std::uintptr_t kRva_get_EffectPath = 0xC6974E0u;
    static constexpr ::std::uintptr_t kRva_get_EffectScale = 0xC6974F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHAJMEAKFFK_TypeDefinitionIndex = 59809u;
#pragma pack(push, 1)
class LHAJMEAKFFK : public ::KKPJOMHOLPJ {
public:
    ::System::String* m_EffectPath_k_u_BackingField; // 0x70
    ::RPG::Client::AttachPointMapping* CDOFEECPCCI; // 0x78
    ::RPG::Client::MockAnimator* KPJGAIFEMOM; // 0x80
    ::UnityEngine::Animator* CKDKOONONCG; // 0x88
    ::EAPGFKLGCDH PLJMAEJFGAL; // 0x90
    ::System::UInt32 NOPJJBBDMGO; // 0xA0
    ::System::Single m_EffectScale_k_u_BackingField; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MHHGNECMODJ*, ::CNLNGOAONAC*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC696410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MHHGNECMODJ* a1, ::CNLNGOAONAC* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHHGNECMODJ*, ::CNLNGOAONAC*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LHOFDLKIFBF = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LHOFDLKIFBF { static constexpr ::std::uintptr_t rva = 0xC696640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LHOFDLKIFBF"; using Fn = Fn_LHOFDLKIFBF; };
    ::UnityEngine::Transform* LHOFDLKIFBF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_LHOFDLKIFBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_LHOFDLKIFBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_LHOFDLKIFBF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_INHHIGAOCNE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_INHHIGAOCNE { static constexpr ::std::uintptr_t rva = 0xC6966B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "INHHIGAOCNE"; using Fn = Fn_INHHIGAOCNE; };
    ::System::Void INHHIGAOCNE(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_INHHIGAOCNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_INHHIGAOCNE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_INHHIGAOCNE(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xC696810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CEIJOJNNGGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEIJOJNNGGL { static constexpr ::std::uintptr_t rva = 0xC696970u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CEIJOJNNGGL"; using Fn = Fn_CEIJOJNNGGL; };
    ::System::Void CEIJOJNNGGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_CEIJOJNNGGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_CEIJOJNNGGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CEIJOJNNGGL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EOPAOOHHLJF = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_EOPAOOHHLJF { static constexpr ::std::uintptr_t rva = 0xC696B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPAOOHHLJF"; using Fn = Fn_EOPAOOHHLJF; };
    ::System::Void EOPAOOHHLJF(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_EOPAOOHHLJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_EOPAOOHHLJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HCCENCMEPMJ = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_HCCENCMEPMJ { static constexpr ::std::uintptr_t rva = 0xC696D20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "HCCENCMEPMJ"; using Fn = Fn_HCCENCMEPMJ; };
    ::System::Void HCCENCMEPMJ(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_HCCENCMEPMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_HCCENCMEPMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCCENCMEPMJ(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_FKDIDAMOJNP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FKDIDAMOJNP { static constexpr ::std::uintptr_t rva = 0xC696DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FKDIDAMOJNP"; using Fn = Fn_FKDIDAMOJNP; };
    ::System::Void FKDIDAMOJNP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_FKDIDAMOJNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_FKDIDAMOJNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FKDIDAMOJNP(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LDCHIKFDHCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDCHIKFDHCG { static constexpr ::std::uintptr_t rva = 0xC6973F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LDCHIKFDHCG"; using Fn = Fn_LDCHIKFDHCG; };
    ::System::Void LDCHIKFDHCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_LDCHIKFDHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_LDCHIKFDHCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LDCHIKFDHCG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_EffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPath { static constexpr ::std::uintptr_t rva = 0xC6974E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPath"; using Fn = Fn_get_EffectPath; };
    ::System::String* get_EffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_GET_EFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_GET_EFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectScale { static constexpr ::std::uintptr_t rva = 0xC6974F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectScale"; using Fn = Fn_get_EffectScale; };
    ::System::Single get_EffectScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHAJMEAKFFK_GET_EFFECTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHAJMEAKFFK_GET_EFFECTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHAJMEAKFFK) == 0xA8, "LHAJMEAKFFK size mismatch");
static_assert(offsetof(LHAJMEAKFFK, m_EffectPath_k_u_BackingField) == 0x70, "LHAJMEAKFFK.m_EffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LHAJMEAKFFK, CDOFEECPCCI) == 0x78, "LHAJMEAKFFK.CDOFEECPCCI offset mismatch");
static_assert(offsetof(LHAJMEAKFFK, KPJGAIFEMOM) == 0x80, "LHAJMEAKFFK.KPJGAIFEMOM offset mismatch");
static_assert(offsetof(LHAJMEAKFFK, CKDKOONONCG) == 0x88, "LHAJMEAKFFK.CKDKOONONCG offset mismatch");
static_assert(offsetof(LHAJMEAKFFK, PLJMAEJFGAL) == 0x90, "LHAJMEAKFFK.PLJMAEJFGAL offset mismatch");
static_assert(offsetof(LHAJMEAKFFK, NOPJJBBDMGO) == 0xA0, "LHAJMEAKFFK.NOPJJBBDMGO offset mismatch");
static_assert(offsetof(LHAJMEAKFFK, m_EffectScale_k_u_BackingField) == 0xA4, "LHAJMEAKFFK.m_EffectScale_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
