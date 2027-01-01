#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ABDOMMLHNBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9E240)
#define ABDOMMLHNBC_KMPFFIKGOEK_OFFSET UNITYSDK_OFFSET(0xBA9D4F0)
#define ABDOMMLHNBC_ONLIAPJJNJM_OFFSET UNITYSDK_OFFSET(0xBA9D500)
#define ABDOMMLHNBC_IBIMCLMLHFA_OFFSET UNITYSDK_OFFSET(0xBA9D510)
#define ABDOMMLHNBC_DMHJINGNBIH_OFFSET UNITYSDK_OFFSET(0xBA9D660)
#define ABDOMMLHNBC_PKMLGHEDGPJ_OFFSET UNITYSDK_OFFSET(0xBA9DF70)
#define ABDOMMLHNBC_CKHJOANMBDM_OFFSET UNITYSDK_OFFSET(0xBA9E0D0)

namespace offsets {
struct ABDOMMLHNBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77607u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9E240u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KMPFFIKGOEK = 0xBA9D4F0u;
    static constexpr int kSlot_KMPFFIKGOEK = 8;
    static constexpr ::std::uintptr_t kRva_ONLIAPJJNJM = 0xBA9D500u;
    static constexpr int kSlot_ONLIAPJJNJM = 9;
    static constexpr ::std::uintptr_t kRva_IBIMCLMLHFA = 0xBA9D510u;
    static constexpr int kSlot_IBIMCLMLHFA = 10;
    static constexpr ::std::uintptr_t kRva_DMHJINGNBIH = 0xBA9D660u;
    static constexpr int kSlot_DMHJINGNBIH = 11;
    static constexpr ::std::uintptr_t kRva_PKMLGHEDGPJ = 0xBA9DF70u;
    static constexpr ::std::uintptr_t kRva_CKHJOANMBDM = 0xBA9E0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABDOMMLHNBC_TypeDefinitionIndex = 77607u;
#pragma pack(push, 1)
class ABDOMMLHNBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDOMMLHNBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDOMMLHNBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KMPFFIKGOEK = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_KMPFFIKGOEK { static constexpr ::std::uintptr_t rva = 0xBA9D4F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KMPFFIKGOEK"; using Fn = Fn_KMPFFIKGOEK; };
    ::UnityEngine::Renderer* KMPFFIKGOEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDOMMLHNBC_KMPFFIKGOEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDOMMLHNBC_KMPFFIKGOEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Renderer* CallVirtual_KMPFFIKGOEK() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Renderer*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ONLIAPJJNJM = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_ONLIAPJJNJM { static constexpr ::std::uintptr_t rva = 0xBA9D500u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ONLIAPJJNJM"; using Fn = Fn_ONLIAPJJNJM; };
    ::UnityEngine::Collider* ONLIAPJJNJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDOMMLHNBC_ONLIAPJJNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDOMMLHNBC_ONLIAPJJNJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Collider* CallVirtual_ONLIAPJJNJM() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Collider*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IBIMCLMLHFA = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IBIMCLMLHFA { static constexpr ::std::uintptr_t rva = 0xBA9D510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IBIMCLMLHFA"; using Fn = Fn_IBIMCLMLHFA; };
    ::UnityEngine::Transform* IBIMCLMLHFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDOMMLHNBC_IBIMCLMLHFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDOMMLHNBC_IBIMCLMLHFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_IBIMCLMLHFA(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_DMHJINGNBIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DMHJINGNBIH { static constexpr ::std::uintptr_t rva = 0xBA9D660u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DMHJINGNBIH"; using Fn = Fn_DMHJINGNBIH; };
    ::System::Boolean DMHJINGNBIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDOMMLHNBC_DMHJINGNBIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDOMMLHNBC_DMHJINGNBIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DMHJINGNBIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PKMLGHEDGPJ = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_PKMLGHEDGPJ { static constexpr ::std::uintptr_t rva = 0xBA9DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMLGHEDGPJ"; using Fn = Fn_PKMLGHEDGPJ; };
    static ::System::Single PKMLGHEDGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDOMMLHNBC_PKMLGHEDGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDOMMLHNBC_PKMLGHEDGPJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CKHJOANMBDM = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_CKHJOANMBDM { static constexpr ::std::uintptr_t rva = 0xBA9E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKHJOANMBDM"; using Fn = Fn_CKHJOANMBDM; };
    static ::System::Single CKHJOANMBDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDOMMLHNBC_CKHJOANMBDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDOMMLHNBC_CKHJOANMBDM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABDOMMLHNBC) == 0x10, "ABDOMMLHNBC size mismatch");
UNITYSDK_DIAG_POP
