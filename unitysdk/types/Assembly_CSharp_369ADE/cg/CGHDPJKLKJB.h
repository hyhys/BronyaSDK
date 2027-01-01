#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define CGHDPJKLKJB_CTOR_OFFSET UNITYSDK_OFFSET(0xE0293F0)
#define CGHDPJKLKJB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE028FB0)
#define CGHDPJKLKJB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE0290E0)
#define CGHDPJKLKJB_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xE029150)
#define CGHDPJKLKJB_GFNHBILDNFJ_OFFSET UNITYSDK_OFFSET(0xE029080)
#define CGHDPJKLKJB_GHLBGCJMCGP_OFFSET UNITYSDK_OFFSET(0xE0291A0)
#define CGHDPJKLKJB_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xE0293A0)

namespace offsets {
struct CGHDPJKLKJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73546u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCGIDIIPDBC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0293F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE028FB0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE0290E0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xE029150u;
    static constexpr ::std::uintptr_t kRva_GFNHBILDNFJ = 0xE029080u;
    static constexpr ::std::uintptr_t kRva_GHLBGCJMCGP = 0xE0291A0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xE0293A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGHDPJKLKJB_TypeDefinitionIndex = 73546u;
#pragma pack(push, 1)
class CGHDPJKLKJB : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::MaterialPropertyBlock* GCGIDIIPDBC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0293F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHDPJKLKJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHDPJKLKJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE028FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHDPJKLKJB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHDPJKLKJB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE0290E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHDPJKLKJB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHDPJKLKJB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xE029150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHDPJKLKJB_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHDPJKLKJB_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFNHBILDNFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFNHBILDNFJ { static constexpr ::std::uintptr_t rva = 0xE029080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFNHBILDNFJ"; using Fn = Fn_GFNHBILDNFJ; };
    ::System::Void GFNHBILDNFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHDPJKLKJB_GFNHBILDNFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHDPJKLKJB_GFNHBILDNFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHLBGCJMCGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHLBGCJMCGP { static constexpr ::std::uintptr_t rva = 0xE0291A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHLBGCJMCGP"; using Fn = Fn_GHLBGCJMCGP; };
    ::System::Void GHLBGCJMCGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHDPJKLKJB_GHLBGCJMCGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHDPJKLKJB_GHLBGCJMCGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::Effect_RunePositionPaster* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xE0293A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::Effect_RunePositionPaster* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHDPJKLKJB_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_RunePositionPaster* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHDPJKLKJB_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGHDPJKLKJB) == 0x20, "CGHDPJKLKJB size mismatch");
static_assert(offsetof(CGHDPJKLKJB, GCGIDIIPDBC) == 0x18, "CGHDPJKLKJB.GCGIDIIPDBC offset mismatch");
UNITYSDK_DIAG_POP
