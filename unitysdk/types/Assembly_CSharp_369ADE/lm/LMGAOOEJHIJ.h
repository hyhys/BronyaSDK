#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define LMGAOOEJHIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC78CC30)
#define LMGAOOEJHIJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC78AB10)
#define LMGAOOEJHIJ_OMMICPEMBHP_OFFSET UNITYSDK_OFFSET(0xC78AB80)
#define LMGAOOEJHIJ_MADHLMGKGGJ_OFFSET UNITYSDK_OFFSET(0xC78AD80)
#define LMGAOOEJHIJ_CLOJHADCIIK_OFFSET UNITYSDK_OFFSET(0xC78C6F0)
#define LMGAOOEJHIJ_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC78AD10)

namespace offsets {
struct LMGAOOEJHIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73543u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJOCKIGEHLM = 0x18u;
    static constexpr ::std::size_t kField_DOJKIIFDOOD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC78CC30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC78AB10u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_OMMICPEMBHP = 0xC78AB80u;
    static constexpr ::std::uintptr_t kRva_MADHLMGKGGJ = 0xC78AD80u;
    static constexpr ::std::uintptr_t kRva_CLOJHADCIIK = 0xC78C6F0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC78AD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMGAOOEJHIJ_TypeDefinitionIndex = 73543u;
#pragma pack(push, 1)
class LMGAOOEJHIJ : public ::RPG::Client::BehaviorBase {
public:
    using CNNJFHOPDEJ = ::LMGAOOEJHIJ__CNNJFHOPDEJ;
    ::Il2CppDictionary<::UnityEngine::Mesh*, ::LMGAOOEJHIJ__CNNJFHOPDEJ*>* FJOCKIGEHLM; // 0x18
    ::System::Boolean DOJKIIFDOOD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC78CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC78AB10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OMMICPEMBHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMMICPEMBHP { static constexpr ::std::uintptr_t rva = 0xC78AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMMICPEMBHP"; using Fn = Fn_OMMICPEMBHP; };
    ::System::Void OMMICPEMBHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_OMMICPEMBHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_OMMICPEMBHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MADHLMGKGGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MADHLMGKGGJ { static constexpr ::std::uintptr_t rva = 0xC78AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADHLMGKGGJ"; using Fn = Fn_MADHLMGKGGJ; };
    ::System::Void MADHLMGKGGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_MADHLMGKGGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_MADHLMGKGGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLOJHADCIIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLOJHADCIIK { static constexpr ::std::uintptr_t rva = 0xC78C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLOJHADCIIK"; using Fn = Fn_CLOJHADCIIK; };
    ::System::Void CLOJHADCIIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_CLOJHADCIIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_CLOJHADCIIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::Effect_GPUCrowdAnimationBatcher* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC78AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::Effect_GPUCrowdAnimationBatcher* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_GPUCrowdAnimationBatcher* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMGAOOEJHIJ) == 0x28, "LMGAOOEJHIJ size mismatch");
static_assert(offsetof(LMGAOOEJHIJ, FJOCKIGEHLM) == 0x18, "LMGAOOEJHIJ.FJOCKIGEHLM offset mismatch");
static_assert(offsetof(LMGAOOEJHIJ, DOJKIIFDOOD) == 0x20, "LMGAOOEJHIJ.DOJKIIFDOOD offset mismatch");
UNITYSDK_DIAG_POP
