#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IJNIDMMGEOE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE10B20)
#define IJNIDMMGEOE_INIT_OFFSET UNITYSDK_OFFSET(0xBE0F1A0)
#define IJNIDMMGEOE_RESET_OFFSET UNITYSDK_OFFSET(0xBE0F240)
#define IJNIDMMGEOE_REFRESH_OFFSET UNITYSDK_OFFSET(0xBE0F2E0)
#define IJNIDMMGEOE_GETFIGHTSTATECONFIG_OFFSET UNITYSDK_OFFSET(0xBE10AE0)
#define IJNIDMMGEOE_MCAEIGBDBEC_OFFSET UNITYSDK_OFFSET(0xBE0FFA0)

namespace offsets {
struct IJNIDMMGEOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72769u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEOGIKABIGF = 0x10u;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x18u;
    static constexpr ::std::size_t kField_MAFIONBKPIE = 0x20u;
    static constexpr ::std::size_t kField_LBIALNNCLMH = 0x28u;
    static constexpr ::std::size_t kField_OEGAAMGHNCP = 0x2Cu;
    static constexpr ::std::size_t kField_EBJIPOAJLBG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE10B20u;
    static constexpr ::std::uintptr_t kRva_Init = 0xBE0F1A0u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0xBE0F240u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xBE0F2E0u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_GetFightStateConfig = 0xBE10AE0u;
    static constexpr int kSlot_GetFightStateConfig = 7;
    static constexpr ::std::uintptr_t kRva_MCAEIGBDBEC = 0xBE0FFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJNIDMMGEOE_TypeDefinitionIndex = 72769u;
#pragma pack(push, 1)
class IJNIDMMGEOE : public ::Il2CppObject {
public:
    ::ACBFNEKJDNP* LEOGIKABIGF; // 0x10
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x18
    ::RPG::Client::CameraFightStateUseSkillPerformConfig* MAFIONBKPIE; // 0x20
    ::System::Boolean LBIALNNCLMH; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector3 OEGAAMGHNCP; // 0x2C
    ::UnityEngine::Vector3 EBJIPOAJLBG; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE10B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIDMMGEOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIDMMGEOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xBE0F1A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIDMMGEOE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIDMMGEOE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xBE0F240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIDMMGEOE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIDMMGEOE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xBE0F2E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIDMMGEOE_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIDMMGEOE_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFightStateConfig = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightStateConfig { static constexpr ::std::uintptr_t rva = 0xBE10AE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFightStateConfig"; using Fn = Fn_GetFightStateConfig; };
    ::RPG::Client::CameraFightStateCommonConfig* GetFightStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIDMMGEOE_GETFIGHTSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIDMMGEOE_GETFIGHTSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraFightStateCommonConfig* CallVirtual_GetFightStateConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraFightStateCommonConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MCAEIGBDBEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCAEIGBDBEC { static constexpr ::std::uintptr_t rva = 0xBE0FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCAEIGBDBEC"; using Fn = Fn_MCAEIGBDBEC; };
    ::System::Void MCAEIGBDBEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNIDMMGEOE_MCAEIGBDBEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNIDMMGEOE_MCAEIGBDBEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJNIDMMGEOE) == 0x48, "IJNIDMMGEOE size mismatch");
static_assert(offsetof(IJNIDMMGEOE, LEOGIKABIGF) == 0x10, "IJNIDMMGEOE.LEOGIKABIGF offset mismatch");
static_assert(offsetof(IJNIDMMGEOE, OMKPPIGCFDN) == 0x18, "IJNIDMMGEOE.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(IJNIDMMGEOE, MAFIONBKPIE) == 0x20, "IJNIDMMGEOE.MAFIONBKPIE offset mismatch");
static_assert(offsetof(IJNIDMMGEOE, LBIALNNCLMH) == 0x28, "IJNIDMMGEOE.LBIALNNCLMH offset mismatch");
static_assert(offsetof(IJNIDMMGEOE, OEGAAMGHNCP) == 0x2C, "IJNIDMMGEOE.OEGAAMGHNCP offset mismatch");
static_assert(offsetof(IJNIDMMGEOE, EBJIPOAJLBG) == 0x38, "IJNIDMMGEOE.EBJIPOAJLBG offset mismatch");
UNITYSDK_DIAG_POP
