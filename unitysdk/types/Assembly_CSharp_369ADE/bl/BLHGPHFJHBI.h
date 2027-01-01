#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFDDEJCPLON.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesFloatingController__CoinAmount.h"

#define BLHGPHFJHBI_CTOR_OFFSET UNITYSDK_OFFSET(0xCADFE00)
#define BLHGPHFJHBI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCADFBE0)
#define BLHGPHFJHBI_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCADFC80)
#define BLHGPHFJHBI_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xCADFD80)
#define BLHGPHFJHBI_ONEXECUTE_B_1_0_OFFSET UNITYSDK_OFFSET(0xCADFE10)

namespace offsets {
struct BLHGPHFJHBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77858u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJEAIKIINML = 0x28u;
    static constexpr ::std::size_t kField_NPAFMEBNFOB = 0x30u;
    static constexpr ::std::size_t kField_OKMFOGLIGOI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCADFE00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCADFBE0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCADFC80u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xCADFD80u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_1_0 = 0xCADFE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLHGPHFJHBI_TypeDefinitionIndex = 77858u;
#pragma pack(push, 1)
class BLHGPHFJHBI : public ::MFDDEJCPLON {
public:
    ::System::String* GJEAIKIINML; // 0x28
    ::UnityEngine::Transform* NPAFMEBNFOB; // 0x30
    ::RPG::Client::PlanetFesFloatingController__CoinAmount OKMFOGLIGOI; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCADFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHGPHFJHBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHGPHFJHBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BLHGPHFJHBI* (*)(::RPG::Client::PlanetFesFloatingController*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::PlanetFesFloatingController__CoinAmount, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCADFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BLHGPHFJHBI* BPLPBPMEODA(::RPG::Client::PlanetFesFloatingController* a1, ::UnityEngine::Transform* a2, ::System::String* a3, ::RPG::Client::PlanetFesFloatingController__CoinAmount a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHGPHFJHBI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLHGPHFJHBI* (*)(::RPG::Client::PlanetFesFloatingController*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::PlanetFesFloatingController__CoinAmount, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHGPHFJHBI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCADFC80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHGPHFJHBI_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHGPHFJHBI_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xCADFD80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHGPHFJHBI_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHGPHFJHBI_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnExecute_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCADFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__1_0"; using Fn = Fn_m_OnExecute_b_u_1_0; };
    ::System::Void m_OnExecute_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHGPHFJHBI_ONEXECUTE_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHGPHFJHBI_ONEXECUTE_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLHGPHFJHBI) == 0x40, "BLHGPHFJHBI size mismatch");
static_assert(offsetof(BLHGPHFJHBI, GJEAIKIINML) == 0x28, "BLHGPHFJHBI.GJEAIKIINML offset mismatch");
static_assert(offsetof(BLHGPHFJHBI, NPAFMEBNFOB) == 0x30, "BLHGPHFJHBI.NPAFMEBNFOB offset mismatch");
static_assert(offsetof(BLHGPHFJHBI, OKMFOGLIGOI) == 0x38, "BLHGPHFJHBI.OKMFOGLIGOI offset mismatch");
UNITYSDK_DIAG_POP
