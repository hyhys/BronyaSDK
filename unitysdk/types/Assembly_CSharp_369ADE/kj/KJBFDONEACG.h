#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFDDEJCPLON.h"

#define KJBFDONEACG_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CCE00)
#define KJBFDONEACG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC3CCBD0)
#define KJBFDONEACG_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC3CCC70)
#define KJBFDONEACG_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xC3CCD80)
#define KJBFDONEACG_ONEXECUTE_B_1_0_OFFSET UNITYSDK_OFFSET(0xC3CCE10)

namespace offsets {
struct KJBFDONEACG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77861u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJEAIKIINML = 0x28u;
    static constexpr ::std::size_t kField_MJPKBIGCFOM = 0x30u;
    static constexpr ::std::size_t kField_NPAFMEBNFOB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3CCE00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC3CCBD0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC3CCC70u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xC3CCD80u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_1_0 = 0xC3CCE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJBFDONEACG_TypeDefinitionIndex = 77861u;
#pragma pack(push, 1)
class KJBFDONEACG : public ::MFDDEJCPLON {
public:
    ::System::String* GJEAIKIINML; // 0x28
    ::System::String* MJPKBIGCFOM; // 0x30
    ::UnityEngine::Transform* NPAFMEBNFOB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3CCE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJBFDONEACG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJBFDONEACG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KJBFDONEACG* (*)(::RPG::Client::PlanetFesFloatingController*, ::UnityEngine::Transform*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC3CCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KJBFDONEACG* BPLPBPMEODA(::RPG::Client::PlanetFesFloatingController* a1, ::UnityEngine::Transform* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJBFDONEACG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJBFDONEACG* (*)(::RPG::Client::PlanetFesFloatingController*, ::UnityEngine::Transform*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJBFDONEACG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC3CCC70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJBFDONEACG_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJBFDONEACG_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xC3CCD80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJBFDONEACG_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJBFDONEACG_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnExecute_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC3CCE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__1_0"; using Fn = Fn_m_OnExecute_b_u_1_0; };
    ::System::Void m_OnExecute_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJBFDONEACG_ONEXECUTE_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJBFDONEACG_ONEXECUTE_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJBFDONEACG) == 0x40, "KJBFDONEACG size mismatch");
static_assert(offsetof(KJBFDONEACG, GJEAIKIINML) == 0x28, "KJBFDONEACG.GJEAIKIINML offset mismatch");
static_assert(offsetof(KJBFDONEACG, MJPKBIGCFOM) == 0x30, "KJBFDONEACG.MJPKBIGCFOM offset mismatch");
static_assert(offsetof(KJBFDONEACG, NPAFMEBNFOB) == 0x38, "KJBFDONEACG.NPAFMEBNFOB offset mismatch");
UNITYSDK_DIAG_POP
