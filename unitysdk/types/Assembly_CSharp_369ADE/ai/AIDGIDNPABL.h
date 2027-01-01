#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFDDEJCPLON.h"

#define AIDGIDNPABL_CTOR_OFFSET UNITYSDK_OFFSET(0x12A277E0)
#define AIDGIDNPABL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x12A276A0)
#define AIDGIDNPABL_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x12A27720)
#define AIDGIDNPABL_ONEXECUTE_B_1_0_OFFSET UNITYSDK_OFFSET(0x12A277F0)

namespace offsets {
struct AIDGIDNPABL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77864u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A277E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x12A276A0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x12A27720u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_1_0 = 0x12A277F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIDGIDNPABL_TypeDefinitionIndex = 77864u;
#pragma pack(push, 1)
class AIDGIDNPABL : public ::MFDDEJCPLON {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A277E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIDGIDNPABL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIDGIDNPABL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AIDGIDNPABL* (*)(::RPG::Client::PlanetFesFloatingController*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x12A276A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AIDGIDNPABL* BPLPBPMEODA(::RPG::Client::PlanetFesFloatingController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIDGIDNPABL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIDGIDNPABL* (*)(::RPG::Client::PlanetFesFloatingController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIDGIDNPABL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x12A27720u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIDGIDNPABL_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIDGIDNPABL_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnExecute_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x12A277F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__1_0"; using Fn = Fn_m_OnExecute_b_u_1_0; };
    ::System::Void m_OnExecute_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIDGIDNPABL_ONEXECUTE_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIDGIDNPABL_ONEXECUTE_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIDGIDNPABL) == 0x28, "AIDGIDNPABL size mismatch");
UNITYSDK_DIAG_POP
