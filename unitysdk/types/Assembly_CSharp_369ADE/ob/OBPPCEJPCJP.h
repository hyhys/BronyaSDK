#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFDDEJCPLON.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesFloatingController__CoinAmount.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OBPPCEJPCJP_CTOR_OFFSET UNITYSDK_OFFSET(0xCE70870)
#define OBPPCEJPCJP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE706D0)
#define OBPPCEJPCJP_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCE70780)
#define OBPPCEJPCJP_ONEXECUTE_B_1_0_OFFSET UNITYSDK_OFFSET(0xCE70880)

namespace offsets {
struct OBPPCEJPCJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77863u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJPKBIGCFOM = 0x28u;
    static constexpr ::std::size_t kField_FJBPOFJPFNP = 0x30u;
    static constexpr ::std::size_t kField_OKMFOGLIGOI = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE70870u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE706D0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCE70780u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_1_0 = 0xCE70880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBPPCEJPCJP_TypeDefinitionIndex = 77863u;
#pragma pack(push, 1)
class OBPPCEJPCJP : public ::MFDDEJCPLON {
public:
    ::System::String* MJPKBIGCFOM; // 0x28
    ::UnityEngine::Vector3 FJBPOFJPFNP; // 0x30
    ::RPG::Client::PlanetFesFloatingController__CoinAmount OKMFOGLIGOI; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE70870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPPCEJPCJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPPCEJPCJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OBPPCEJPCJP* (*)(::RPG::Client::PlanetFesFloatingController*, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE706D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OBPPCEJPCJP* BPLPBPMEODA(::RPG::Client::PlanetFesFloatingController* a1, ::UnityEngine::Vector3 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPPCEJPCJP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBPPCEJPCJP* (*)(::RPG::Client::PlanetFesFloatingController*, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPPCEJPCJP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCE70780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPPCEJPCJP_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPPCEJPCJP_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnExecute_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCE70880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__1_0"; using Fn = Fn_m_OnExecute_b_u_1_0; };
    ::System::Void m_OnExecute_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPPCEJPCJP_ONEXECUTE_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPPCEJPCJP_ONEXECUTE_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBPPCEJPCJP) == 0x40, "OBPPCEJPCJP size mismatch");
static_assert(offsetof(OBPPCEJPCJP, MJPKBIGCFOM) == 0x28, "OBPPCEJPCJP.MJPKBIGCFOM offset mismatch");
static_assert(offsetof(OBPPCEJPCJP, FJBPOFJPFNP) == 0x30, "OBPPCEJPCJP.FJBPOFJPFNP offset mismatch");
static_assert(offsetof(OBPPCEJPCJP, OKMFOGLIGOI) == 0x3C, "OBPPCEJPCJP.OKMFOGLIGOI offset mismatch");
UNITYSDK_DIAG_POP
