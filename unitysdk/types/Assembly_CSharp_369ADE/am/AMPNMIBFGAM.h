#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMPNMIBFGAM_CTOR_OFFSET UNITYSDK_OFFSET(0x170AAF10)
#define AMPNMIBFGAM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170AB120)
#define AMPNMIBFGAM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x170AB160)
#define AMPNMIBFGAM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x170AB850)
#define AMPNMIBFGAM_KEAFKKMLOKE_OFFSET UNITYSDK_OFFSET(0x170AB1B0)
#define AMPNMIBFGAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170AB940)

namespace offsets {
struct AMPNMIBFGAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83111u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x10u;
    static constexpr ::std::size_t kField_MEELBMCGOFK = 0x18u;
    static constexpr ::std::size_t kField_IAIHPPPOMFD = 0x20u;
    static constexpr ::std::size_t kField_IPLGCJPLIKH = 0x28u;
    static constexpr ::std::size_t kField_DDCEKHJGMMJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170AAF10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x170AB120u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x170AB160u;
    static constexpr int kSlot_NPAFMEBNFOB = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x170AB850u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KEAFKKMLOKE = 0x170AB1B0u;
    static constexpr int kSlot_KEAFKKMLOKE = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170AB940u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMPNMIBFGAM_TypeDefinitionIndex = 83111u;
#pragma pack(push, 1)
class AMPNMIBFGAM : public ::Il2CppObject {
public:
    using u_u_c = ::AMPNMIBFGAM__u_u_c;
    using u_u_c_u_DisplayClass9_0 = ::AMPNMIBFGAM__u_u_c_u_DisplayClass9_0;
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x10
    ::Il2CppDictionary<::RPG::Client::Prop::ChimeraPreparationState, ::UnityEngine::GameObject*>* MEELBMCGOFK; // 0x18
    ::Il2CppDictionary<::RPG::Client::Prop::ChimeraPreparationState, ::RPG::Client::Prop::ChimeraPreparationStateControllerBase*>* IAIHPPPOMFD; // 0x20
    ::NOKCGCNICDJ* IPLGCJPLIKH; // 0x28
    ::RPG::Client::Prop::ChimeraPreparationStateControllerBase* DDCEKHJGMMJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::UnityEngine::Transform*, ::NOKCGCNICDJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170AAF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::UnityEngine::GameObject*>* a1, ::UnityEngine::Transform* a2, ::NOKCGCNICDJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::UnityEngine::Transform*, ::NOKCGCNICDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x170AB120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x170AB160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::RPG::Client::Prop::ChimeraPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::RPG::Client::Prop::ChimeraPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x170AB850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KEAFKKMLOKE = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*);
    struct Hook_KEAFKKMLOKE { static constexpr ::std::uintptr_t rva = 0x170AB1B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KEAFKKMLOKE"; using Fn = Fn_KEAFKKMLOKE; };
    ::System::Void KEAFKKMLOKE(::RPG::Client::Prop::ChimeraPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_KEAFKKMLOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_KEAFKKMLOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KEAFKKMLOKE(::RPG::Client::Prop::ChimeraPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170AB940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMPNMIBFGAM) == 0x38, "AMPNMIBFGAM size mismatch");
static_assert(offsetof(AMPNMIBFGAM, GKNBCPMJHMN) == 0x10, "AMPNMIBFGAM.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(AMPNMIBFGAM, MEELBMCGOFK) == 0x18, "AMPNMIBFGAM.MEELBMCGOFK offset mismatch");
static_assert(offsetof(AMPNMIBFGAM, IAIHPPPOMFD) == 0x20, "AMPNMIBFGAM.IAIHPPPOMFD offset mismatch");
static_assert(offsetof(AMPNMIBFGAM, IPLGCJPLIKH) == 0x28, "AMPNMIBFGAM.IPLGCJPLIKH offset mismatch");
static_assert(offsetof(AMPNMIBFGAM, DDCEKHJGMMJ) == 0x30, "AMPNMIBFGAM.DDCEKHJGMMJ offset mismatch");
UNITYSDK_DIAG_POP
