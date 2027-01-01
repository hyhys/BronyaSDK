#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDLDHDMLJDH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NJMCHDHCHOL_CTOR_OFFSET UNITYSDK_OFFSET(0xCCACB40)
#define NJMCHDHCHOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCACBC0)
#define NJMCHDHCHOL_DOONENTER_OFFSET UNITYSDK_OFFSET(0xCCACC20)
#define NJMCHDHCHOL_DOONEXIT_OFFSET UNITYSDK_OFFSET(0xCCACEA0)
#define NJMCHDHCHOL_KHILLALHDJC_OFFSET UNITYSDK_OFFSET(0xCCACD10)

namespace offsets {
struct NJMCHDHCHOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59857u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MELOKNOIJPA = 0xA0u;
    static constexpr ::std::size_t kField_ILEMLGEGLCC = 0xA8u;
    static constexpr ::std::size_t kField_MMIPMDKKPNN = 0xB0u;
    static constexpr ::std::size_t kField_IBMOGFCHNBN = 0xB8u;
    static constexpr ::std::size_t kField_KKPGNHCACEB = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCACB40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCACBC0u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0xCCACC20u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0xCCACEA0u;
    static constexpr int kSlot_DoOnExit = 18;
    static constexpr ::std::uintptr_t kRva_KHILLALHDJC = 0xCCACD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMCHDHCHOL_TypeDefinitionIndex = 59857u;
#pragma pack(push, 1)
class NJMCHDHCHOL : public ::EDLDHDMLJDH {
public:
    ::UnityEngine::Transform* MELOKNOIJPA; // 0xA0
    ::Il2CppObject* ILEMLGEGLCC; // 0xA8
    ::UnityEngine::Transform* MMIPMDKKPNN; // 0xB0
    ::System::Boolean IBMOGFCHNBN; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::Int32 KKPGNHCACEB; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCACB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMCHDHCHOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMCHDHCHOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCACBC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMCHDHCHOL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMCHDHCHOL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0xCCACC20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMCHDHCHOL_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMCHDHCHOL_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0xCCACEA0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMCHDHCHOL_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMCHDHCHOL_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_KHILLALHDJC = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KHILLALHDJC { static constexpr ::std::uintptr_t rva = 0xCCACD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHILLALHDJC"; using Fn = Fn_KHILLALHDJC; };
    ::System::Boolean KHILLALHDJC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMCHDHCHOL_KHILLALHDJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMCHDHCHOL_KHILLALHDJC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMCHDHCHOL) == 0xC0, "NJMCHDHCHOL size mismatch");
static_assert(offsetof(NJMCHDHCHOL, MELOKNOIJPA) == 0xA0, "NJMCHDHCHOL.MELOKNOIJPA offset mismatch");
static_assert(offsetof(NJMCHDHCHOL, ILEMLGEGLCC) == 0xA8, "NJMCHDHCHOL.ILEMLGEGLCC offset mismatch");
static_assert(offsetof(NJMCHDHCHOL, MMIPMDKKPNN) == 0xB0, "NJMCHDHCHOL.MMIPMDKKPNN offset mismatch");
static_assert(offsetof(NJMCHDHCHOL, IBMOGFCHNBN) == 0xB8, "NJMCHDHCHOL.IBMOGFCHNBN offset mismatch");
static_assert(offsetof(NJMCHDHCHOL, KKPGNHCACEB) == 0xBC, "NJMCHDHCHOL.KKPGNHCACEB offset mismatch");
UNITYSDK_DIAG_POP
