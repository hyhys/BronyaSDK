#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define MABKGECBBGD_CTOR_OFFSET UNITYSDK_OFFSET(0xC8572B0)
#define MABKGECBBGD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8568F0)
#define MABKGECBBGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC856960)
#define MABKGECBBGD_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xC8569D0)
#define MABKGECBBGD_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xC856BD0)
#define MABKGECBBGD_NJHJIOLNDMM_OFFSET UNITYSDK_OFFSET(0xC856CC0)
#define MABKGECBBGD_DOJAMKJKLHA_OFFSET UNITYSDK_OFFSET(0xC856D10)
#define MABKGECBBGD_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC856B80)

namespace offsets {
struct MABKGECBBGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73065u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGFDACCIPJI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8572B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC8568F0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC856960u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xC8569D0u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xC856BD0u;
    static constexpr ::std::uintptr_t kRva_NJHJIOLNDMM = 0xC856CC0u;
    static constexpr ::std::uintptr_t kRva_DOJAMKJKLHA = 0xC856D10u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC856B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MABKGECBBGD_TypeDefinitionIndex = 73065u;
#pragma pack(push, 1)
class MABKGECBBGD : public ::RPG::Client::BehaviorBase {
public:
    ::LHBDOALCGHM* BGFDACCIPJI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8572B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKGECBBGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKGECBBGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC8568F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKGECBBGD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKGECBBGD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC856960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKGECBBGD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKGECBBGD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xC8569D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKGECBBGD_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKGECBBGD_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xC856BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKGECBBGD_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKGECBBGD_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJHJIOLNDMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJHJIOLNDMM { static constexpr ::std::uintptr_t rva = 0xC856CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHJIOLNDMM"; using Fn = Fn_NJHJIOLNDMM; };
    ::System::Void NJHJIOLNDMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKGECBBGD_NJHJIOLNDMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKGECBBGD_NJHJIOLNDMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOJAMKJKLHA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DOJAMKJKLHA { static constexpr ::std::uintptr_t rva = 0xC856D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOJAMKJKLHA"; using Fn = Fn_DOJAMKJKLHA; };
    ::System::Void DOJAMKJKLHA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKGECBBGD_DOJAMKJKLHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKGECBBGD_DOJAMKJKLHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginReattach* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC856B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginReattach* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKGECBBGD_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginReattach* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKGECBBGD_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MABKGECBBGD) == 0x20, "MABKGECBBGD size mismatch");
static_assert(offsetof(MABKGECBBGD, BGFDACCIPJI) == 0x18, "MABKGECBBGD.BGFDACCIPJI offset mismatch");
UNITYSDK_DIAG_POP
