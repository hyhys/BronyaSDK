#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define LMGBJIFBAAN_CTOR_OFFSET UNITYSDK_OFFSET(0xC78D290)
#define LMGBJIFBAAN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC78CC40)
#define LMGBJIFBAAN_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xC78CCB0)
#define LMGBJIFBAAN_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xC78CD00)
#define LMGBJIFBAAN_EJDAKAECODE_OFFSET UNITYSDK_OFFSET(0xC78D140)
#define LMGBJIFBAAN_DKFEKHAJNGN_OFFSET UNITYSDK_OFFSET(0xC78CD70)
#define LMGBJIFBAAN_OLBAJJAGCAM_OFFSET UNITYSDK_OFFSET(0xC78CE80)
#define LMGBJIFBAAN_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC78D240)

namespace offsets {
struct LMGBJIFBAAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73063u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHGGLAKNLAD = 0x18u;
    static constexpr ::std::size_t kField_KCLBCNGCLHJ = 0x1Cu;
    static constexpr ::std::size_t kField_GDLCJLFBFPG = 0x20u;
    static constexpr ::std::size_t kField_HJKJOLPBAOO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC78D290u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC78CC40u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xC78CCB0u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xC78CD00u;
    static constexpr ::std::uintptr_t kRva_EJDAKAECODE = 0xC78D140u;
    static constexpr ::std::uintptr_t kRva_DKFEKHAJNGN = 0xC78CD70u;
    static constexpr ::std::uintptr_t kRva_OLBAJJAGCAM = 0xC78CE80u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC78D240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMGBJIFBAAN_TypeDefinitionIndex = 73063u;
#pragma pack(push, 1)
class LMGBJIFBAAN : public ::RPG::Client::BehaviorBase {
public:
    ::System::Single GHGGLAKNLAD; // 0x18
    ::System::Single KCLBCNGCLHJ; // 0x1C
    ::System::Single GDLCJLFBFPG; // 0x20
    ::System::Single HJKJOLPBAOO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC78D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGBJIFBAAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGBJIFBAAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC78CC40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGBJIFBAAN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGBJIFBAAN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xC78CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGBJIFBAAN_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGBJIFBAAN_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xC78CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGBJIFBAAN_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGBJIFBAAN_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJDAKAECODE = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EJDAKAECODE { static constexpr ::std::uintptr_t rva = 0xC78D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDAKAECODE"; using Fn = Fn_EJDAKAECODE; };
    ::System::Void EJDAKAECODE(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGBJIFBAAN_EJDAKAECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGBJIFBAAN_EJDAKAECODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKFEKHAJNGN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DKFEKHAJNGN { static constexpr ::std::uintptr_t rva = 0xC78CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFEKHAJNGN"; using Fn = Fn_DKFEKHAJNGN; };
    ::System::Void DKFEKHAJNGN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGBJIFBAAN_DKFEKHAJNGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGBJIFBAAN_DKFEKHAJNGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLBAJJAGCAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLBAJJAGCAM { static constexpr ::std::uintptr_t rva = 0xC78CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLBAJJAGCAM"; using Fn = Fn_OLBAJJAGCAM; };
    ::System::Void OLBAJJAGCAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGBJIFBAAN_OLBAJJAGCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGBJIFBAAN_OLBAJJAGCAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginProgress* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC78D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginProgress* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGBJIFBAAN_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginProgress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGBJIFBAAN_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMGBJIFBAAN) == 0x28, "LMGBJIFBAAN size mismatch");
static_assert(offsetof(LMGBJIFBAAN, GHGGLAKNLAD) == 0x18, "LMGBJIFBAAN.GHGGLAKNLAD offset mismatch");
static_assert(offsetof(LMGBJIFBAAN, KCLBCNGCLHJ) == 0x1C, "LMGBJIFBAAN.KCLBCNGCLHJ offset mismatch");
static_assert(offsetof(LMGBJIFBAAN, GDLCJLFBFPG) == 0x20, "LMGBJIFBAAN.GDLCJLFBFPG offset mismatch");
static_assert(offsetof(LMGBJIFBAAN, HJKJOLPBAOO) == 0x24, "LMGBJIFBAAN.HJKJOLPBAOO offset mismatch");
UNITYSDK_DIAG_POP
