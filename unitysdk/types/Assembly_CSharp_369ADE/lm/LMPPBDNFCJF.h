#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define LMPPBDNFCJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC79E2A0)
#define LMPPBDNFCJF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC79D9F0)
#define LMPPBDNFCJF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC79E1C0)
#define LMPPBDNFCJF_EANFGBBHGAG_OFFSET UNITYSDK_OFFSET(0xC79DD30)
#define LMPPBDNFCJF_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC79DCC0)

namespace offsets {
struct LMPPBDNFCJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73539u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAALBOCJENI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC79E2A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC79D9F0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC79E1C0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_EANFGBBHGAG = 0xC79DD30u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC79DCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMPPBDNFCJF_TypeDefinitionIndex = 73539u;
#pragma pack(push, 1)
class LMPPBDNFCJF : public ::RPG::Client::BehaviorBase {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::Client::AnimatorClipOverride__AnimClipOverride*>* NAALBOCJENI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC79E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPPBDNFCJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPPBDNFCJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC79D9F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPPBDNFCJF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPPBDNFCJF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC79E1C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPPBDNFCJF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPPBDNFCJF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EANFGBBHGAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EANFGBBHGAG { static constexpr ::std::uintptr_t rva = 0xC79DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EANFGBBHGAG"; using Fn = Fn_EANFGBBHGAG; };
    ::System::Void EANFGBBHGAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPPBDNFCJF_EANFGBBHGAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPPBDNFCJF_EANFGBBHGAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::AnimatorClipOverride* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC79DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::AnimatorClipOverride* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPPBDNFCJF_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorClipOverride* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPPBDNFCJF_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMPPBDNFCJF) == 0x20, "LMPPBDNFCJF size mismatch");
static_assert(offsetof(LMPPBDNFCJF, NAALBOCJENI) == 0x18, "LMPPBDNFCJF.NAALBOCJENI offset mismatch");
UNITYSDK_DIAG_POP
