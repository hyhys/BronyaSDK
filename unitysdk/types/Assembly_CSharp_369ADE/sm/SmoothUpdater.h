#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ra/RandomUpdater.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E1CF0)
#define RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xE0E1DA0)
#define RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_LOICGIBKHMM_OFFSET UNITYSDK_OFFSET(0xE0E1EA0)
#define RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xE0E21D0)
#define RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_INITIALIZE_B_0_0_OFFSET UNITYSDK_OFFSET(0xE0E2220)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct SmoothUpdater_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76943u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lastRandomGroup = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E1CF0u;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xE0E1DA0u;
    static constexpr int kSlot_KEPMMNEBKCD = 4;
    static constexpr ::std::uintptr_t kRva_LOICGIBKHMM = 0xE0E1EA0u;
    static constexpr int kSlot_LOICGIBKHMM = 5;
    static constexpr ::std::uintptr_t kRva_get_u_weight = 0xE0E21D0u;
    static constexpr int kSlot_get_u_weight = 6;
    static constexpr ::std::uintptr_t kRva_u_u_Initialize_b_u_0_0 = 0xE0E2220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmoothUpdater_TypeDefinitionIndex = 76943u;
#pragma pack(push, 1)
class SmoothUpdater : public ::RPG::Client::ElectricChainV2::RandomUpdater {
public:
    ::Il2CppList<::UnityEngine::Vector3>* _lastRandomGroup; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xE0E1DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KEPMMNEBKCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LOICGIBKHMM = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LOICGIBKHMM { static constexpr ::std::uintptr_t rva = 0xE0E1EA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LOICGIBKHMM"; using Fn = Fn_LOICGIBKHMM; };
    ::UnityEngine::Vector3 LOICGIBKHMM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_LOICGIBKHMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_LOICGIBKHMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_LOICGIBKHMM(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_u_weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_weight { static constexpr ::std::uintptr_t rva = 0xE0E21D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get__weight"; using Fn = Fn_get_u_weight; };
    ::System::Single get_u_weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_u_weight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_Initialize_b_u_0_0 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_Initialize_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE0E2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Initialize>b__0_0"; using Fn = Fn_u_u_Initialize_b_u_0_0; };
    ::System::Void u_u_Initialize_b_u_0_0(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_INITIALIZE_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_SMOOTHUPDATER_INITIALIZE_B_0_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmoothUpdater) == 0x30, "SmoothUpdater size mismatch");
static_assert(offsetof(SmoothUpdater, _lastRandomGroup) == 0x28, "SmoothUpdater._lastRandomGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
