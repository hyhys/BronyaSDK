#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFDDEJCPLON.h"

#define CGBMCEKFFII_CTOR_OFFSET UNITYSDK_OFFSET(0xE0253D0)
#define CGBMCEKFFII_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE025200)
#define CGBMCEKFFII_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xE025290)
#define CGBMCEKFFII_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xE025350)
#define CGBMCEKFFII_ONEXECUTE_B_1_0_OFFSET UNITYSDK_OFFSET(0xE0253E0)

namespace offsets {
struct CGBMCEKFFII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77859u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGDPLGAGAHF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0253D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE025200u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xE025290u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xE025350u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_1_0 = 0xE0253E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGBMCEKFFII_TypeDefinitionIndex = 77859u;
#pragma pack(push, 1)
class CGBMCEKFFII : public ::MFDDEJCPLON {
public:
    ::UnityEngine::Transform* IGDPLGAGAHF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0253D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBMCEKFFII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBMCEKFFII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CGBMCEKFFII* (*)(::RPG::Client::PlanetFesFloatingController*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE025200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CGBMCEKFFII* BPLPBPMEODA(::RPG::Client::PlanetFesFloatingController* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBMCEKFFII_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGBMCEKFFII* (*)(::RPG::Client::PlanetFesFloatingController*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBMCEKFFII_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xE025290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBMCEKFFII_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBMCEKFFII_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xE025350u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBMCEKFFII_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBMCEKFFII_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnExecute_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE0253E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__1_0"; using Fn = Fn_m_OnExecute_b_u_1_0; };
    ::System::Void m_OnExecute_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBMCEKFFII_ONEXECUTE_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBMCEKFFII_ONEXECUTE_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGBMCEKFFII) == 0x30, "CGBMCEKFFII size mismatch");
static_assert(offsetof(CGBMCEKFFII, IGDPLGAGAHF) == 0x28, "CGBMCEKFFII.IGDPLGAGAHF offset mismatch");
UNITYSDK_DIAG_POP
