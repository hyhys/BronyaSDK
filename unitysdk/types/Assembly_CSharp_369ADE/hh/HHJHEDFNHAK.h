#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHJHEDFNHAK_CTOR_OFFSET UNITYSDK_OFFSET(0x177902F0)
#define HHJHEDFNHAK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1778FFB0)
#define HHJHEDFNHAK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17790010)
#define HHJHEDFNHAK_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0x17790060)
#define HHJHEDFNHAK_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0x17790200)
#define HHJHEDFNHAK_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x177902B0)
#define HHJHEDFNHAK_SET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x177902C0)
#define HHJHEDFNHAK_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x177902D0)
#define HHJHEDFNHAK_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x177902E0)

namespace offsets {
struct HHJHEDFNHAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72071u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Parent_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177902F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1778FFB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17790010u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM = 0x17790060u;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0x17790200u;
    static constexpr ::std::uintptr_t kRva_get_AssetPath = 0x177902B0u;
    static constexpr ::std::uintptr_t kRva_set_AssetPath = 0x177902C0u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x177902D0u;
    static constexpr ::std::uintptr_t kRva_set_Parent = 0x177902E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHJHEDFNHAK_TypeDefinitionIndex = 72071u;
#pragma pack(push, 1)
class HHJHEDFNHAK : public ::Il2CppObject {
public:
    ::System::String* m_AssetPath_k_u_BackingField; // 0x10
    ::UnityEngine::Transform* m_Parent_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177902F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJHEDFNHAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJHEDFNHAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1778FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJHEDFNHAK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJHEDFNHAK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17790010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJHEDFNHAK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJHEDFNHAK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_INIJCJJLPKM = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM { static constexpr ::std::uintptr_t rva = 0x17790060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM; };
    ::UnityEngine::GameObject* INIJCJJLPKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJHEDFNHAK_INIJCJJLPKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJHEDFNHAK_INIJCJJLPKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFKCHHCIMO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0x17790200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Void MPFKCHHCIMO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJHEDFNHAK_MPFKCHHCIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJHEDFNHAK_MPFKCHHCIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetPath { static constexpr ::std::uintptr_t rva = 0x177902B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetPath"; using Fn = Fn_get_AssetPath; };
    ::System::String* get_AssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJHEDFNHAK_GET_ASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJHEDFNHAK_GET_ASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetPath { static constexpr ::std::uintptr_t rva = 0x177902C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetPath"; using Fn = Fn_set_AssetPath; };
    ::System::Void set_AssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJHEDFNHAK_SET_ASSETPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJHEDFNHAK_SET_ASSETPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Parent = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x177902D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::UnityEngine::Transform* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJHEDFNHAK_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJHEDFNHAK_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Parent = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Parent { static constexpr ::std::uintptr_t rva = 0x177902E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Parent"; using Fn = Fn_set_Parent; };
    ::System::Void set_Parent(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJHEDFNHAK_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJHEDFNHAK_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHJHEDFNHAK) == 0x20, "HHJHEDFNHAK size mismatch");
static_assert(offsetof(HHJHEDFNHAK, m_AssetPath_k_u_BackingField) == 0x10, "HHJHEDFNHAK.m_AssetPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HHJHEDFNHAK, m_Parent_k_u_BackingField) == 0x18, "HHJHEDFNHAK.m_Parent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
