#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/mk/MKHNMHOHEAK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JGJKAJCHOIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC0999F0)
#define JGJKAJCHOIE_IGKLKLJCMBI_OFFSET UNITYSDK_OFFSET(0xC0996E0)
#define JGJKAJCHOIE_CGNOBOOCGNB_OFFSET UNITYSDK_OFFSET(0xC099730)
#define JGJKAJCHOIE_EHNAOLICBHN_OFFSET UNITYSDK_OFFSET(0xC099780)
#define JGJKAJCHOIE_ECCJCGOJDJB_OFFSET UNITYSDK_OFFSET(0xC0997D0)
#define JGJKAJCHOIE_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0xC099860)
#define JGJKAJCHOIE_JHOFAJPNGJK_OFFSET UNITYSDK_OFFSET(0xC0998F0)
#define JGJKAJCHOIE_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0xC099970)
#define JGJKAJCHOIE_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xC0999D0)
#define JGJKAJCHOIE_SET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xC0999E0)

namespace offsets {
struct JGJKAJCHOIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80119u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameObject_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0999F0u;
    static constexpr ::std::uintptr_t kRva_IGKLKLJCMBI = 0xC0996E0u;
    static constexpr int kSlot_IGKLKLJCMBI = 4;
    static constexpr ::std::uintptr_t kRva_CGNOBOOCGNB = 0xC099730u;
    static constexpr int kSlot_CGNOBOOCGNB = 5;
    static constexpr ::std::uintptr_t kRva_EHNAOLICBHN = 0xC099780u;
    static constexpr ::std::uintptr_t kRva_ECCJCGOJDJB = 0xC0997D0u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0xC099860u;
    static constexpr ::std::uintptr_t kRva_JHOFAJPNGJK = 0xC0998F0u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0xC099970u;
    static constexpr ::std::uintptr_t kRva_get_GameObject = 0xC0999D0u;
    static constexpr ::std::uintptr_t kRva_set_GameObject = 0xC0999E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGJKAJCHOIE_TypeDefinitionIndex = 80119u;
#pragma pack(push, 1)
class JGJKAJCHOIE : public ::MKHNMHOHEAK {
public:
    ::UnityEngine::GameObject* m_GameObject_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0999F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJKAJCHOIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJKAJCHOIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGKLKLJCMBI = ::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_IGKLKLJCMBI { static constexpr ::std::uintptr_t rva = 0xC0996E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IGKLKLJCMBI"; using Fn = Fn_IGKLKLJCMBI; };
    ::System::Void IGKLKLJCMBI(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJKAJCHOIE_IGKLKLJCMBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJKAJCHOIE_IGKLKLJCMBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IGKLKLJCMBI(::KPCDEJGJHBK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CGNOBOOCGNB = ::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_CGNOBOOCGNB { static constexpr ::std::uintptr_t rva = 0xC099730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGNOBOOCGNB"; using Fn = Fn_CGNOBOOCGNB; };
    ::System::Void CGNOBOOCGNB(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJKAJCHOIE_CGNOBOOCGNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJKAJCHOIE_CGNOBOOCGNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGNOBOOCGNB(::KPCDEJGJHBK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EHNAOLICBHN = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_EHNAOLICBHN { static constexpr ::std::uintptr_t rva = 0xC099780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHNAOLICBHN"; using Fn = Fn_EHNAOLICBHN; };
    ::System::Void EHNAOLICBHN(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJKAJCHOIE_EHNAOLICBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJKAJCHOIE_EHNAOLICBHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECCJCGOJDJB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ECCJCGOJDJB { static constexpr ::std::uintptr_t rva = 0xC0997D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECCJCGOJDJB"; using Fn = Fn_ECCJCGOJDJB; };
    ::System::Void ECCJCGOJDJB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJKAJCHOIE_ECCJCGOJDJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJKAJCHOIE_ECCJCGOJDJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0xC099860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJKAJCHOIE_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJKAJCHOIE_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHOFAJPNGJK = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_JHOFAJPNGJK { static constexpr ::std::uintptr_t rva = 0xC0998F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHOFAJPNGJK"; using Fn = Fn_JHOFAJPNGJK; };
    ::System::Void JHOFAJPNGJK(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJKAJCHOIE_JHOFAJPNGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJKAJCHOIE_JHOFAJPNGJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0xC099970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJKAJCHOIE_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJKAJCHOIE_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameObject { static constexpr ::std::uintptr_t rva = 0xC0999D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameObject"; using Fn = Fn_get_GameObject; };
    ::UnityEngine::GameObject* get_GameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJKAJCHOIE_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJKAJCHOIE_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_GameObject { static constexpr ::std::uintptr_t rva = 0xC0999E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameObject"; using Fn = Fn_set_GameObject; };
    ::System::Void set_GameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJKAJCHOIE_SET_GAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJKAJCHOIE_SET_GAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGJKAJCHOIE) == 0x20, "JGJKAJCHOIE size mismatch");
static_assert(offsetof(JGJKAJCHOIE, m_GameObject_k_u_BackingField) == 0x18, "JGJKAJCHOIE.m_GameObject_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
