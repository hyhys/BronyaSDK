#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BBLLCJMCAHN_CTOR_OFFSET UNITYSDK_OFFSET(0x17978970)
#define BBLLCJMCAHN_INIT_OFFSET UNITYSDK_OFFSET(0x17976C50)
#define BBLLCJMCAHN_RESET_OFFSET UNITYSDK_OFFSET(0x17976CF0)
#define BBLLCJMCAHN_REFRESH_OFFSET UNITYSDK_OFFSET(0x17976D90)
#define BBLLCJMCAHN_GETFIGHTSTATECONFIG_OFFSET UNITYSDK_OFFSET(0x17977E00)
#define BBLLCJMCAHN_GET_STATECONFIGWHENRANGEATK_OFFSET UNITYSDK_OFFSET(0x17977E70)
#define BBLLCJMCAHN_SET_STATECONFIGWHENRANGEATK_OFFSET UNITYSDK_OFFSET(0x17977E80)
#define BBLLCJMCAHN_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0x17976EE0)
#define BBLLCJMCAHN_MCAEIGBDBEC_OFFSET UNITYSDK_OFFSET(0x17977E90)
#define BBLLCJMCAHN_DCAJEJAEIFH_OFFSET UNITYSDK_OFFSET(0x179788B0)

namespace offsets {
struct BBLLCJMCAHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72757u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAFIONBKPIE = 0x10u;
    static constexpr ::std::size_t kField_m_StateConfigWhenRangeAtk_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x20u;
    static constexpr ::std::size_t kField_LEOGIKABIGF = 0x28u;
    static constexpr ::std::size_t kField_CDNFOAPHINA = 0x30u;
    static constexpr ::std::size_t kField_OEGAAMGHNCP = 0x34u;
    static constexpr ::std::size_t kField_EBJIPOAJLBG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17978970u;
    static constexpr ::std::uintptr_t kRva_Init = 0x17976C50u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17976CF0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x17976D90u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_GetFightStateConfig = 0x17977E00u;
    static constexpr int kSlot_GetFightStateConfig = 7;
    static constexpr ::std::uintptr_t kRva_get_StateConfigWhenRangeAtk = 0x17977E70u;
    static constexpr ::std::uintptr_t kRva_set_StateConfigWhenRangeAtk = 0x17977E80u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0x17976EE0u;
    static constexpr ::std::uintptr_t kRva_MCAEIGBDBEC = 0x17977E90u;
    static constexpr ::std::uintptr_t kRva_DCAJEJAEIFH = 0x179788B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBLLCJMCAHN_TypeDefinitionIndex = 72757u;
#pragma pack(push, 1)
class BBLLCJMCAHN : public ::Il2CppObject {
public:
    ::RPG::Client::CameraFightStateDarkAttackConfig* MAFIONBKPIE; // 0x10
    ::RPG::Client::CameraFightStateDarkAttackConfig* m_StateConfigWhenRangeAtk_k_u_BackingField; // 0x18
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x20
    ::ACBFNEKJDNP* LEOGIKABIGF; // 0x28
    ::System::Boolean CDNFOAPHINA; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 OEGAAMGHNCP; // 0x34
    ::UnityEngine::Vector3 EBJIPOAJLBG; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17978970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLLCJMCAHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLLCJMCAHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x17976C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLLCJMCAHN_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLLCJMCAHN_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17976CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLLCJMCAHN_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLLCJMCAHN_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x17976D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLLCJMCAHN_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLLCJMCAHN_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFightStateConfig = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightStateConfig { static constexpr ::std::uintptr_t rva = 0x17977E00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFightStateConfig"; using Fn = Fn_GetFightStateConfig; };
    ::RPG::Client::CameraFightStateCommonConfig* GetFightStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLLCJMCAHN_GETFIGHTSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLLCJMCAHN_GETFIGHTSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraFightStateCommonConfig* CallVirtual_GetFightStateConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraFightStateCommonConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_StateConfigWhenRangeAtk = ::RPG::Client::CameraFightStateDarkAttackConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateConfigWhenRangeAtk { static constexpr ::std::uintptr_t rva = 0x17977E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateConfigWhenRangeAtk"; using Fn = Fn_get_StateConfigWhenRangeAtk; };
    ::RPG::Client::CameraFightStateDarkAttackConfig* get_StateConfigWhenRangeAtk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLLCJMCAHN_GET_STATECONFIGWHENRANGEATK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateDarkAttackConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLLCJMCAHN_GET_STATECONFIGWHENRANGEATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateConfigWhenRangeAtk = ::System::Void (*)(void*, ::RPG::Client::CameraFightStateDarkAttackConfig*, const ::MethodInfo*);
    struct Hook_set_StateConfigWhenRangeAtk { static constexpr ::std::uintptr_t rva = 0x17977E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateConfigWhenRangeAtk"; using Fn = Fn_set_StateConfigWhenRangeAtk; };
    ::System::Void set_StateConfigWhenRangeAtk(::RPG::Client::CameraFightStateDarkAttackConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLLCJMCAHN_SET_STATECONFIGWHENRANGEATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraFightStateDarkAttackConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLLCJMCAHN_SET_STATECONFIGWHENRANGEATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0x17976EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLLCJMCAHN_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLLCJMCAHN_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCAEIGBDBEC = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MCAEIGBDBEC { static constexpr ::std::uintptr_t rva = 0x17977E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCAEIGBDBEC"; using Fn = Fn_MCAEIGBDBEC; };
    ::System::Void MCAEIGBDBEC(::System::Boolean a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLLCJMCAHN_MCAEIGBDBEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLLCJMCAHN_MCAEIGBDBEC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DCAJEJAEIFH = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DCAJEJAEIFH { static constexpr ::std::uintptr_t rva = 0x179788B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCAJEJAEIFH"; using Fn = Fn_DCAJEJAEIFH; };
    ::UnityEngine::Vector3 DCAJEJAEIFH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLLCJMCAHN_DCAJEJAEIFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLLCJMCAHN_DCAJEJAEIFH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBLLCJMCAHN) == 0x50, "BBLLCJMCAHN size mismatch");
static_assert(offsetof(BBLLCJMCAHN, MAFIONBKPIE) == 0x10, "BBLLCJMCAHN.MAFIONBKPIE offset mismatch");
static_assert(offsetof(BBLLCJMCAHN, m_StateConfigWhenRangeAtk_k_u_BackingField) == 0x18, "BBLLCJMCAHN.m_StateConfigWhenRangeAtk_k_u_BackingField offset mismatch");
static_assert(offsetof(BBLLCJMCAHN, OMKPPIGCFDN) == 0x20, "BBLLCJMCAHN.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(BBLLCJMCAHN, LEOGIKABIGF) == 0x28, "BBLLCJMCAHN.LEOGIKABIGF offset mismatch");
static_assert(offsetof(BBLLCJMCAHN, CDNFOAPHINA) == 0x30, "BBLLCJMCAHN.CDNFOAPHINA offset mismatch");
static_assert(offsetof(BBLLCJMCAHN, OEGAAMGHNCP) == 0x34, "BBLLCJMCAHN.OEGAAMGHNCP offset mismatch");
static_assert(offsetof(BBLLCJMCAHN, EBJIPOAJLBG) == 0x40, "BBLLCJMCAHN.EBJIPOAJLBG offset mismatch");
UNITYSDK_DIAG_POP
