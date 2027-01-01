#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define PIOFNHHMCNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BA1E0)
#define PIOFNHHMCNJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD3B9C20)
#define PIOFNHHMCNJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3B9E30)
#define PIOFNHHMCNJ_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xD3B9EA0)
#define PIOFNHHMCNJ_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xD3BA110)
#define PIOFNHHMCNJ_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xD3BA150)
#define PIOFNHHMCNJ_FLKCDIAECBO_OFFSET UNITYSDK_OFFSET(0xD3B9CA0)
#define PIOFNHHMCNJ_GBMHPNMMOFK_OFFSET UNITYSDK_OFFSET(0xD3B9F00)
#define PIOFNHHMCNJ_FDCLPOKMFJM_OFFSET UNITYSDK_OFFSET(0xD3BA190)

namespace offsets {
struct PIOFNHHMCNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73039u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAHKDGACPIL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BA1E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD3B9C20u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3B9E30u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xD3B9EA0u;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xD3BA110u;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xD3BA150u;
    static constexpr ::std::uintptr_t kRva_FLKCDIAECBO = 0xD3B9CA0u;
    static constexpr ::std::uintptr_t kRva_GBMHPNMMOFK = 0xD3B9F00u;
    static constexpr ::std::uintptr_t kRva_FDCLPOKMFJM = 0xD3BA190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIOFNHHMCNJ_TypeDefinitionIndex = 73039u;
#pragma pack(push, 1)
class PIOFNHHMCNJ : public ::RPG::Client::BehaviorBase {
public:
    using ECBCJHFDMPG = ::PIOFNHHMCNJ__ECBCJHFDMPG;
    ::RPG::Client::CharacterEffect* HAHKDGACPIL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFNHHMCNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFNHHMCNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD3B9C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFNHHMCNJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFNHHMCNJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3B9E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFNHHMCNJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFNHHMCNJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xD3B9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFNHHMCNJ_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFNHHMCNJ_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xD3BA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFNHHMCNJ_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFNHHMCNJ_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xD3BA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFNHHMCNJ_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFNHHMCNJ_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLKCDIAECBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLKCDIAECBO { static constexpr ::std::uintptr_t rva = 0xD3B9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLKCDIAECBO"; using Fn = Fn_FLKCDIAECBO; };
    ::System::Void FLKCDIAECBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFNHHMCNJ_FLKCDIAECBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFNHHMCNJ_FLKCDIAECBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBMHPNMMOFK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GBMHPNMMOFK { static constexpr ::std::uintptr_t rva = 0xD3B9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMHPNMMOFK"; using Fn = Fn_GBMHPNMMOFK; };
    ::System::Void GBMHPNMMOFK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFNHHMCNJ_GBMHPNMMOFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFNHHMCNJ_GBMHPNMMOFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDCLPOKMFJM = ::RPG::Client::MonoEffectPluginCharaEffectDataTransfer* (*)(void*, const ::MethodInfo*);
    struct Hook_FDCLPOKMFJM { static constexpr ::std::uintptr_t rva = 0xD3BA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDCLPOKMFJM"; using Fn = Fn_FDCLPOKMFJM; };
    ::RPG::Client::MonoEffectPluginCharaEffectDataTransfer* FDCLPOKMFJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFNHHMCNJ_FDCLPOKMFJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginCharaEffectDataTransfer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFNHHMCNJ_FDCLPOKMFJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIOFNHHMCNJ) == 0x20, "PIOFNHHMCNJ size mismatch");
static_assert(offsetof(PIOFNHHMCNJ, HAHKDGACPIL) == 0x18, "PIOFNHHMCNJ.HAHKDGACPIL offset mismatch");
UNITYSDK_DIAG_POP
