#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DLAGHDCPOPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x116632F0)
#define DLAGHDCPOPJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x11662F00)
#define DLAGHDCPOPJ_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x11663020)
#define DLAGHDCPOPJ_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x116631C0)
#define DLAGHDCPOPJ_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x11663200)
#define DLAGHDCPOPJ_AAABFGNHANJ_OFFSET UNITYSDK_OFFSET(0x11663290)

namespace offsets {
struct DLAGHDCPOPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85558u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x28u;
    static constexpr ::std::size_t kField_BEMMCKLJICI = 0x30u;
    static constexpr ::std::size_t kField_IEBJLLHDMAG = 0x34u;
    static constexpr ::std::size_t kField_IMFHNDBKHLI = 0x40u;
    static constexpr ::std::size_t kField_IPBOCIPNDMG = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116632F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x11662F00u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x11663020u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0x116631C0u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x11663200u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_AAABFGNHANJ = 0x11663290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLAGHDCPOPJ_TypeDefinitionIndex = 85558u;
#pragma pack(push, 1)
class DLAGHDCPOPJ : public ::MLKDDLHNNHH {
public:
    ::Il2CppObject* CFKHNPGEAJA; // 0x20
    ::RPG::Client::FateRin::View::Battle::FateRinEffectController* CPIIOIPAAKK; // 0x28
    ::System::Boolean BEMMCKLJICI; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 IEBJLLHDMAG; // 0x34
    ::UnityEngine::Vector3 IMFHNDBKHLI; // 0x40
    ::UnityEngine::Vector3 IPBOCIPNDMG; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116632F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAGHDCPOPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAGHDCPOPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DLAGHDCPOPJ* (*)(::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x11662F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DLAGHDCPOPJ* BPLPBPMEODA(::RPG::Client::FateRin::View::Battle::FateRinEffectController* a1, ::Il2CppObject* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAGHDCPOPJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLAGHDCPOPJ* (*)(::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAGHDCPOPJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x11663020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAGHDCPOPJ_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAGHDCPOPJ_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0x116631C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAGHDCPOPJ_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAGHDCPOPJ_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x11663200u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAGHDCPOPJ_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAGHDCPOPJ_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AAABFGNHANJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAABFGNHANJ { static constexpr ::std::uintptr_t rva = 0x11663290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAABFGNHANJ"; using Fn = Fn_AAABFGNHANJ; };
    ::System::Void AAABFGNHANJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAGHDCPOPJ_AAABFGNHANJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAGHDCPOPJ_AAABFGNHANJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLAGHDCPOPJ) == 0x58, "DLAGHDCPOPJ size mismatch");
static_assert(offsetof(DLAGHDCPOPJ, CFKHNPGEAJA) == 0x20, "DLAGHDCPOPJ.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(DLAGHDCPOPJ, CPIIOIPAAKK) == 0x28, "DLAGHDCPOPJ.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(DLAGHDCPOPJ, BEMMCKLJICI) == 0x30, "DLAGHDCPOPJ.BEMMCKLJICI offset mismatch");
static_assert(offsetof(DLAGHDCPOPJ, IEBJLLHDMAG) == 0x34, "DLAGHDCPOPJ.IEBJLLHDMAG offset mismatch");
static_assert(offsetof(DLAGHDCPOPJ, IMFHNDBKHLI) == 0x40, "DLAGHDCPOPJ.IMFHNDBKHLI offset mismatch");
static_assert(offsetof(DLAGHDCPOPJ, IPBOCIPNDMG) == 0x4C, "DLAGHDCPOPJ.IPBOCIPNDMG offset mismatch");
UNITYSDK_DIAG_POP
