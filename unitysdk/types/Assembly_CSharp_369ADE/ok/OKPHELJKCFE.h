#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAssemblyNPC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OKPHELJKCFE_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF1CD0)
#define OKPHELJKCFE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFF1490)
#define OKPHELJKCFE_GET_ANIMATORMOVECALLBACKORDER_OFFSET UNITYSDK_OFFSET(0xCFF14F0)
#define OKPHELJKCFE_GET_ENABLEANIMATORMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCFF1500)
#define OKPHELJKCFE_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0xCFF1510)
#define OKPHELJKCFE_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xCFF15D0)
#define OKPHELJKCFE_AMDNLDPGIAJ_OFFSET UNITYSDK_OFFSET(0xCFF16D0)
#define OKPHELJKCFE_LHIDBNMFFHG_OFFSET UNITYSDK_OFFSET(0xCFF17F0)
#define OKPHELJKCFE_DAFHOJJKMED_OFFSET UNITYSDK_OFFSET(0xCFF1980)
#define OKPHELJKCFE_HDKKAKPBOIG_OFFSET UNITYSDK_OFFSET(0xCFF1B60)
#define OKPHELJKCFE_LKPHDEGLFPN_OFFSET UNITYSDK_OFFSET(0xCFF1C70)
#define OKPHELJKCFE_OMBNDGOINPP_OFFSET UNITYSDK_OFFSET(0xCFF1CC0)

namespace offsets {
struct OKPHELJKCFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59512u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJLAEGFIMCK = 0x18u;
    static constexpr ::std::size_t kField_NNGLMENLECH = 0x20u;
    static constexpr ::std::size_t kField_DKHKDBJPNJA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF1CD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFF1490u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_AnimatorMoveCallbackOrder = 0xCFF14F0u;
    static constexpr int kSlot_get_AnimatorMoveCallbackOrder = 10;
    static constexpr ::std::uintptr_t kRva_get_EnableAnimatorMoveCallback = 0xCFF1500u;
    static constexpr int kSlot_get_EnableAnimatorMoveCallback = 11;
    static constexpr ::std::uintptr_t kRva_OnAnimatorMove = 0xCFF1510u;
    static constexpr int kSlot_OnAnimatorMove = 12;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xCFF15D0u;
    static constexpr ::std::uintptr_t kRva_AMDNLDPGIAJ = 0xCFF16D0u;
    static constexpr ::std::uintptr_t kRva_LHIDBNMFFHG = 0xCFF17F0u;
    static constexpr ::std::uintptr_t kRva_DAFHOJJKMED = 0xCFF1980u;
    static constexpr ::std::uintptr_t kRva_HDKKAKPBOIG = 0xCFF1B60u;
    static constexpr ::std::uintptr_t kRva_LKPHDEGLFPN = 0xCFF1C70u;
    static constexpr ::std::uintptr_t kRva_OMBNDGOINPP = 0xCFF1CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKPHELJKCFE_TypeDefinitionIndex = 59512u;
#pragma pack(push, 1)
class OKPHELJKCFE : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::Client::LookAtIK* FJLAEGFIMCK; // 0x18
    ::System::Boolean NNGLMENLECH; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::Client::EAssemblyNPC DKHKDBJPNJA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFF1490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AnimatorMoveCallbackOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorMoveCallbackOrder { static constexpr ::std::uintptr_t rva = 0xCFF14F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_AnimatorMoveCallbackOrder"; using Fn = Fn_get_AnimatorMoveCallbackOrder; };
    ::System::Int32 get_AnimatorMoveCallbackOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_GET_ANIMATORMOVECALLBACKORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_GET_ANIMATORMOVECALLBACKORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AnimatorMoveCallbackOrder() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_EnableAnimatorMoveCallback = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableAnimatorMoveCallback { static constexpr ::std::uintptr_t rva = 0xCFF1500u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_EnableAnimatorMoveCallback"; using Fn = Fn_get_EnableAnimatorMoveCallback; };
    ::System::Boolean get_EnableAnimatorMoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_GET_ENABLEANIMATORMOVECALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_GET_ENABLEANIMATORMOVECALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_EnableAnimatorMoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnAnimatorMove = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_OnAnimatorMove { static constexpr ::std::uintptr_t rva = 0xCFF1510u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnAnimatorMove"; using Fn = Fn_OnAnimatorMove; };
    ::System::Void OnAnimatorMove(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_ONANIMATORMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_ONANIMATORMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAnimatorMove(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::Client::EAssemblyNPC, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xCFF15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::Client::EAssemblyNPC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EAssemblyNPC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMDNLDPGIAJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AMDNLDPGIAJ { static constexpr ::std::uintptr_t rva = 0xCFF16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMDNLDPGIAJ"; using Fn = Fn_AMDNLDPGIAJ; };
    ::System::Void AMDNLDPGIAJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_AMDNLDPGIAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_AMDNLDPGIAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHIDBNMFFHG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LHIDBNMFFHG { static constexpr ::std::uintptr_t rva = 0xCFF17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIDBNMFFHG"; using Fn = Fn_LHIDBNMFFHG; };
    ::System::Void LHIDBNMFFHG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_LHIDBNMFFHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_LHIDBNMFFHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAFHOJJKMED = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DAFHOJJKMED { static constexpr ::std::uintptr_t rva = 0xCFF1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFHOJJKMED"; using Fn = Fn_DAFHOJJKMED; };
    ::System::Void DAFHOJJKMED(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_DAFHOJJKMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_DAFHOJJKMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDKKAKPBOIG = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HDKKAKPBOIG { static constexpr ::std::uintptr_t rva = 0xCFF1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDKKAKPBOIG"; using Fn = Fn_HDKKAKPBOIG; };
    ::System::Void HDKKAKPBOIG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_HDKKAKPBOIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_HDKKAKPBOIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKPHDEGLFPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKPHDEGLFPN { static constexpr ::std::uintptr_t rva = 0xCFF1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKPHDEGLFPN"; using Fn = Fn_LKPHDEGLFPN; };
    ::System::Void LKPHDEGLFPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_LKPHDEGLFPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_LKPHDEGLFPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMBNDGOINPP = ::RPG::Client::LookAtIK* (*)(void*, const ::MethodInfo*);
    struct Hook_OMBNDGOINPP { static constexpr ::std::uintptr_t rva = 0xCFF1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBNDGOINPP"; using Fn = Fn_OMBNDGOINPP; };
    ::RPG::Client::LookAtIK* OMBNDGOINPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPHELJKCFE_OMBNDGOINPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LookAtIK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPHELJKCFE_OMBNDGOINPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKPHELJKCFE) == 0x28, "OKPHELJKCFE size mismatch");
static_assert(offsetof(OKPHELJKCFE, FJLAEGFIMCK) == 0x18, "OKPHELJKCFE.FJLAEGFIMCK offset mismatch");
static_assert(offsetof(OKPHELJKCFE, NNGLMENLECH) == 0x20, "OKPHELJKCFE.NNGLMENLECH offset mismatch");
static_assert(offsetof(OKPHELJKCFE, DKHKDBJPNJA) == 0x24, "OKPHELJKCFE.DKHKDBJPNJA offset mismatch");
UNITYSDK_DIAG_POP
