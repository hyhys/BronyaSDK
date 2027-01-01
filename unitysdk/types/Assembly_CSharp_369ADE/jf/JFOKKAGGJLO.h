#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JFOKKAGGJLO_CTOR_OFFSET UNITYSDK_OFFSET(0xC089510)
#define JFOKKAGGJLO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC088A70)
#define JFOKKAGGJLO_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xC088B10)
#define JFOKKAGGJLO_APGLMKNOCEK_OFFSET UNITYSDK_OFFSET(0xC088C90)
#define JFOKKAGGJLO_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC088C20)

namespace offsets {
struct JFOKKAGGJLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73558u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOOJPIALFLO = 0x18u;
    static constexpr ::std::size_t kField_DKOBAIALBPJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC089510u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC088A70u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xC088B10u;
    static constexpr ::std::uintptr_t kRva_APGLMKNOCEK = 0xC088C90u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC088C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFOKKAGGJLO_TypeDefinitionIndex = 73558u;
#pragma pack(push, 1)
class JFOKKAGGJLO : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::Vector3 HOOJPIALFLO; // 0x18
    ::System::Single DKOBAIALBPJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC089510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOKKAGGJLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOKKAGGJLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC088A70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOKKAGGJLO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOKKAGGJLO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xC088B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOKKAGGJLO_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOKKAGGJLO_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APGLMKNOCEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APGLMKNOCEK { static constexpr ::std::uintptr_t rva = 0xC088C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGLMKNOCEK"; using Fn = Fn_APGLMKNOCEK; };
    ::System::Void APGLMKNOCEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOKKAGGJLO_APGLMKNOCEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOKKAGGJLO_APGLMKNOCEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoRandomOffsetScale* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC088C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoRandomOffsetScale* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOKKAGGJLO_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoRandomOffsetScale* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOKKAGGJLO_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFOKKAGGJLO) == 0x28, "JFOKKAGGJLO size mismatch");
static_assert(offsetof(JFOKKAGGJLO, HOOJPIALFLO) == 0x18, "JFOKKAGGJLO.HOOJPIALFLO offset mismatch");
static_assert(offsetof(JFOKKAGGJLO, DKOBAIALBPJ) == 0x24, "JFOKKAGGJLO.DKOBAIALBPJ offset mismatch");
UNITYSDK_DIAG_POP
