#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LHFJDJAENGM_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A7700)
#define LHFJDJAENGM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC6A7340)
#define LHFJDJAENGM_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC6A7490)
#define LHFJDJAENGM_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xC6A75D0)
#define LHFJDJAENGM_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xC6A7610)
#define LHFJDJAENGM_AAABFGNHANJ_OFFSET UNITYSDK_OFFSET(0xC6A76A0)

namespace offsets {
struct LHFJDJAENGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85556u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBNDNGACCFL = 0x20u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x28u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x30u;
    static constexpr ::std::size_t kField_IPBOCIPNDMG = 0x38u;
    static constexpr ::std::size_t kField_BEMMCKLJICI = 0x44u;
    static constexpr ::std::size_t kField_IEBJLLHDMAG = 0x48u;
    static constexpr ::std::size_t kField_IMFHNDBKHLI = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6A7700u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC6A7340u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC6A7490u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xC6A75D0u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xC6A7610u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_AAABFGNHANJ = 0xC6A76A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHFJDJAENGM_TypeDefinitionIndex = 85556u;
#pragma pack(push, 1)
class LHFJDJAENGM : public ::MLKDDLHNNHH {
public:
    ::System::Action* BBNDNGACCFL; // 0x20
    ::Il2CppObject* CFKHNPGEAJA; // 0x28
    ::RPG::Client::FateRin::View::Battle::FateRinEffectController* CPIIOIPAAKK; // 0x30
    ::UnityEngine::Vector3 IPBOCIPNDMG; // 0x38
    ::System::Boolean BEMMCKLJICI; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::Vector3 IEBJLLHDMAG; // 0x48
    ::UnityEngine::Vector3 IMFHNDBKHLI; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6A7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFJDJAENGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFJDJAENGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LHFJDJAENGM* (*)(::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC6A7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LHFJDJAENGM* BPLPBPMEODA(::RPG::Client::FateRin::View::Battle::FateRinEffectController* a1, ::Il2CppObject* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Action* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFJDJAENGM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LHFJDJAENGM* (*)(::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFJDJAENGM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC6A7490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFJDJAENGM_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFJDJAENGM_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xC6A75D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFJDJAENGM_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFJDJAENGM_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xC6A7610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFJDJAENGM_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFJDJAENGM_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AAABFGNHANJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAABFGNHANJ { static constexpr ::std::uintptr_t rva = 0xC6A76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAABFGNHANJ"; using Fn = Fn_AAABFGNHANJ; };
    ::System::Void AAABFGNHANJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFJDJAENGM_AAABFGNHANJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFJDJAENGM_AAABFGNHANJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHFJDJAENGM) == 0x60, "LHFJDJAENGM size mismatch");
static_assert(offsetof(LHFJDJAENGM, BBNDNGACCFL) == 0x20, "LHFJDJAENGM.BBNDNGACCFL offset mismatch");
static_assert(offsetof(LHFJDJAENGM, CFKHNPGEAJA) == 0x28, "LHFJDJAENGM.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(LHFJDJAENGM, CPIIOIPAAKK) == 0x30, "LHFJDJAENGM.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(LHFJDJAENGM, IPBOCIPNDMG) == 0x38, "LHFJDJAENGM.IPBOCIPNDMG offset mismatch");
static_assert(offsetof(LHFJDJAENGM, BEMMCKLJICI) == 0x44, "LHFJDJAENGM.BEMMCKLJICI offset mismatch");
static_assert(offsetof(LHFJDJAENGM, IEBJLLHDMAG) == 0x48, "LHFJDJAENGM.IEBJLLHDMAG offset mismatch");
static_assert(offsetof(LHFJDJAENGM, IMFHNDBKHLI) == 0x54, "LHFJDJAENGM.IMFHNDBKHLI offset mismatch");
UNITYSDK_DIAG_POP
