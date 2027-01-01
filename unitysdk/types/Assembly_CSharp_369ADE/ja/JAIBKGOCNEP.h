#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define JAIBKGOCNEP_CTOR_OFFSET UNITYSDK_OFFSET(0xBF598C0)
#define JAIBKGOCNEP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBF58FD0)
#define JAIBKGOCNEP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF59040)
#define JAIBKGOCNEP_IMMEKJJEICK_OFFSET UNITYSDK_OFFSET(0xBF590B0)
#define JAIBKGOCNEP_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xBF59660)
#define JAIBKGOCNEP_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xBF595F0)

namespace offsets {
struct JAIBKGOCNEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73028u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFNMPPECJAO = 0x18u;
    static constexpr ::std::size_t kField_CAIIJEOFOHM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF598C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBF58FD0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF59040u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_IMMEKJJEICK = 0xBF590B0u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xBF59660u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xBF595F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAIBKGOCNEP_TypeDefinitionIndex = 73028u;
#pragma pack(push, 1)
class JAIBKGOCNEP : public ::RPG::Client::BehaviorBase {
public:
    ::System::String* FFNMPPECJAO; // 0x18
    ::System::Boolean CAIIJEOFOHM; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF598C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIBKGOCNEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIBKGOCNEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBF58FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIBKGOCNEP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIBKGOCNEP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF59040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIBKGOCNEP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIBKGOCNEP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IMMEKJJEICK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMMEKJJEICK { static constexpr ::std::uintptr_t rva = 0xBF590B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMMEKJJEICK"; using Fn = Fn_IMMEKJJEICK; };
    ::System::Void IMMEKJJEICK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIBKGOCNEP_IMMEKJJEICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIBKGOCNEP_IMMEKJJEICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xBF59660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIBKGOCNEP_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIBKGOCNEP_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginAnim* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xBF595F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginAnim* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIBKGOCNEP_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginAnim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIBKGOCNEP_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAIBKGOCNEP) == 0x28, "JAIBKGOCNEP size mismatch");
static_assert(offsetof(JAIBKGOCNEP, FFNMPPECJAO) == 0x18, "JAIBKGOCNEP.FFNMPPECJAO offset mismatch");
static_assert(offsetof(JAIBKGOCNEP, CAIIJEOFOHM) == 0x20, "JAIBKGOCNEP.CAIIJEOFOHM offset mismatch");
UNITYSDK_DIAG_POP
