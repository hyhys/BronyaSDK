#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define EIMNOLKFMPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED13C0)
#define EIMNOLKFMPJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16ED03E0)
#define EIMNOLKFMPJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16ED0450)
#define EIMNOLKFMPJ_LKJHGDJACNB_OFFSET UNITYSDK_OFFSET(0x16ED0530)
#define EIMNOLKFMPJ_COHCEENHLJK_OFFSET UNITYSDK_OFFSET(0x16ED0C50)
#define EIMNOLKFMPJ_NFPLMGFDMIK_OFFSET UNITYSDK_OFFSET(0x16ED0EC0)
#define EIMNOLKFMPJ_LBNOHGNPMHL_OFFSET UNITYSDK_OFFSET(0x16ED0FC0)
#define EIMNOLKFMPJ_NJHJIOLNDMM_OFFSET UNITYSDK_OFFSET(0x16ED11F0)
#define EIMNOLKFMPJ_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x16ED0C00)

namespace offsets {
struct EIMNOLKFMPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73061u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLOPCKJCLMD = 0x18u;
    static constexpr ::std::size_t kField_BLOMOEJJCIK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED13C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16ED03E0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16ED0450u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_LKJHGDJACNB = 0x16ED0530u;
    static constexpr ::std::uintptr_t kRva_COHCEENHLJK = 0x16ED0C50u;
    static constexpr ::std::uintptr_t kRva_NFPLMGFDMIK = 0x16ED0EC0u;
    static constexpr ::std::uintptr_t kRva_LBNOHGNPMHL = 0x16ED0FC0u;
    static constexpr ::std::uintptr_t kRva_NJHJIOLNDMM = 0x16ED11F0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x16ED0C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIMNOLKFMPJ_TypeDefinitionIndex = 73061u;
#pragma pack(push, 1)
class EIMNOLKFMPJ : public ::RPG::Client::BehaviorBase {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* CLOPCKJCLMD; // 0x18
    ::Il2CppList<::UnityEngine::SkinnedMeshRenderer*>* BLOMOEJJCIK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMNOLKFMPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMNOLKFMPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16ED03E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMNOLKFMPJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMNOLKFMPJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16ED0450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMNOLKFMPJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMNOLKFMPJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LKJHGDJACNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKJHGDJACNB { static constexpr ::std::uintptr_t rva = 0x16ED0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKJHGDJACNB"; using Fn = Fn_LKJHGDJACNB; };
    ::System::Void LKJHGDJACNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMNOLKFMPJ_LKJHGDJACNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMNOLKFMPJ_LKJHGDJACNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COHCEENHLJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COHCEENHLJK { static constexpr ::std::uintptr_t rva = 0x16ED0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COHCEENHLJK"; using Fn = Fn_COHCEENHLJK; };
    ::System::Void COHCEENHLJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMNOLKFMPJ_COHCEENHLJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMNOLKFMPJ_COHCEENHLJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFPLMGFDMIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFPLMGFDMIK { static constexpr ::std::uintptr_t rva = 0x16ED0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPLMGFDMIK"; using Fn = Fn_NFPLMGFDMIK; };
    ::System::Void NFPLMGFDMIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMNOLKFMPJ_NFPLMGFDMIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMNOLKFMPJ_NFPLMGFDMIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBNOHGNPMHL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LBNOHGNPMHL { static constexpr ::std::uintptr_t rva = 0x16ED0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBNOHGNPMHL"; using Fn = Fn_LBNOHGNPMHL; };
    ::System::Void LBNOHGNPMHL(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMNOLKFMPJ_LBNOHGNPMHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMNOLKFMPJ_LBNOHGNPMHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJHJIOLNDMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJHJIOLNDMM { static constexpr ::std::uintptr_t rva = 0x16ED11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHJIOLNDMM"; using Fn = Fn_NJHJIOLNDMM; };
    ::System::Void NJHJIOLNDMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMNOLKFMPJ_NJHJIOLNDMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMNOLKFMPJ_NJHJIOLNDMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginPlanarReflection* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x16ED0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginPlanarReflection* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMNOLKFMPJ_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginPlanarReflection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMNOLKFMPJ_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIMNOLKFMPJ) == 0x28, "EIMNOLKFMPJ size mismatch");
static_assert(offsetof(EIMNOLKFMPJ, CLOPCKJCLMD) == 0x18, "EIMNOLKFMPJ.CLOPCKJCLMD offset mismatch");
static_assert(offsetof(EIMNOLKFMPJ, BLOMOEJJCIK) == 0x20, "EIMNOLKFMPJ.BLOMOEJJCIK offset mismatch");
UNITYSDK_DIAG_POP
