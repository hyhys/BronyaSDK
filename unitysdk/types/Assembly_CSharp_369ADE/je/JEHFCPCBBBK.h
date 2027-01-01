#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define JEHFCPCBBBK_CTOR_OFFSET UNITYSDK_OFFSET(0xC050EF0)
#define JEHFCPCBBBK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC050A00)
#define JEHFCPCBBBK_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xC050B30)
#define JEHFCPCBBBK_BCKFELNFHCF_OFFSET UNITYSDK_OFFSET(0xC050AD0)
#define JEHFCPCBBBK_PKJILGDPEGF_OFFSET UNITYSDK_OFFSET(0xC050B80)
#define JEHFCPCBBBK_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC050E80)

namespace offsets {
struct JEHFCPCBBBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73552u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCGIDIIPDBC = 0x18u;
    static constexpr ::std::size_t kField_NJOFPOAOGFA = 0x20u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC050EF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC050A00u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xC050B30u;
    static constexpr ::std::uintptr_t kRva_BCKFELNFHCF = 0xC050AD0u;
    static constexpr ::std::uintptr_t kRva_PKJILGDPEGF = 0xC050B80u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC050E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEHFCPCBBBK_TypeDefinitionIndex = 73552u;
#pragma pack(push, 1)
class JEHFCPCBBBK : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::MaterialPropertyBlock* GCGIDIIPDBC; // 0x18
    ::System::Single NJOFPOAOGFA; // 0x20
    ::System::Single PGMIOKKLHIE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC050EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHFCPCBBBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHFCPCBBBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC050A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHFCPCBBBK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHFCPCBBBK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xC050B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHFCPCBBBK_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHFCPCBBBK_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCKFELNFHCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCKFELNFHCF { static constexpr ::std::uintptr_t rva = 0xC050AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKFELNFHCF"; using Fn = Fn_BCKFELNFHCF; };
    ::System::Void BCKFELNFHCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHFCPCBBBK_BCKFELNFHCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHFCPCBBBK_BCKFELNFHCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKJILGDPEGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKJILGDPEGF { static constexpr ::std::uintptr_t rva = 0xC050B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKJILGDPEGF"; using Fn = Fn_PKJILGDPEGF; };
    ::System::Void PKJILGDPEGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHFCPCBBBK_PKJILGDPEGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHFCPCBBBK_PKJILGDPEGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectCharacterMoonHaloControl* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC050E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectCharacterMoonHaloControl* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHFCPCBBBK_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectCharacterMoonHaloControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHFCPCBBBK_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEHFCPCBBBK) == 0x28, "JEHFCPCBBBK size mismatch");
static_assert(offsetof(JEHFCPCBBBK, GCGIDIIPDBC) == 0x18, "JEHFCPCBBBK.GCGIDIIPDBC offset mismatch");
static_assert(offsetof(JEHFCPCBBBK, NJOFPOAOGFA) == 0x20, "JEHFCPCBBBK.NJOFPOAOGFA offset mismatch");
static_assert(offsetof(JEHFCPCBBBK, PGMIOKKLHIE) == 0x24, "JEHFCPCBBBK.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
