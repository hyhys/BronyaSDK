#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define LADMBCFPJGM_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A3080)
#define LADMBCFPJGM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC5A2A70)
#define LADMBCFPJGM_GKLDJKHHKNM_OFFSET UNITYSDK_OFFSET(0xC5A2E10)
#define LADMBCFPJGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5A3010)
#define LADMBCFPJGM_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC5A2DC0)

namespace offsets {
struct LADMBCFPJGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49323u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAADKOILGAB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A3080u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC5A2A70u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_GKLDJKHHKNM = 0xC5A2E10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5A3010u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC5A2DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LADMBCFPJGM_TypeDefinitionIndex = 49323u;
#pragma pack(push, 1)
class LADMBCFPJGM : public ::RPG::Client::BehaviorBase {
public:
    ::NKAKKMMLOPA* KAADKOILGAB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADMBCFPJGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADMBCFPJGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC5A2A70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADMBCFPJGM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADMBCFPJGM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GKLDJKHHKNM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GKLDJKHHKNM { static constexpr ::std::uintptr_t rva = 0xC5A2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKLDJKHHKNM"; using Fn = Fn_GKLDJKHHKNM; };
    ::System::Void GKLDJKHHKNM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADMBCFPJGM_GKLDJKHHKNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADMBCFPJGM_GKLDJKHHKNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5A3010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADMBCFPJGM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADMBCFPJGM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HPNDIIPEFLJ = ::Effect_SetMaterialPropertyByRules* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC5A2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::Effect_SetMaterialPropertyByRules* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADMBCFPJGM_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Effect_SetMaterialPropertyByRules* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADMBCFPJGM_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LADMBCFPJGM) == 0x20, "LADMBCFPJGM size mismatch");
static_assert(offsetof(LADMBCFPJGM, KAADKOILGAB) == 0x18, "LADMBCFPJGM.KAADKOILGAB offset mismatch");
UNITYSDK_DIAG_POP
