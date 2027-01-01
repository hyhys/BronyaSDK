#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_TELEPORTGATESWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0xF1E07D0)
#define RPG_CLIENT_PROP_TELEPORTGATESWITCH_INITSWITCH_OFFSET UNITYSDK_OFFSET(0xF1E04F0)
#define RPG_CLIENT_PROP_TELEPORTGATESWITCH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1E0700)
#define RPG_CLIENT_PROP_TELEPORTGATESWITCH_ONUSESWITCH_OFFSET UNITYSDK_OFFSET(0xF1E0790)

namespace RPG::Client::Prop {
namespace offsets {
struct TeleportGateSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83581u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFPJNINEGHM = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_NKILIBDMOMC = 0x28u;
    static constexpr ::std::size_t kField_BCALOKFAJFH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1E07D0u;
    static constexpr ::std::uintptr_t kRva_InitSwitch = 0xF1E04F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1E0700u;
    static constexpr ::std::uintptr_t kRva_OnUseSwitch = 0xF1E0790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeleportGateSwitch_TypeDefinitionIndex = 83581u;
#pragma pack(push, 1)
class TeleportGateSwitch : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 LFPJNINEGHM; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::Prop::TeleportGatePuzzleBoard* CFKHNPGEAJA; // 0x20
    ::RPG::GameCore::PropComponent* NKILIBDMOMC; // 0x28
    ::KFCMGNCLHMD* BCALOKFAJFH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1E07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATESWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATESWITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSwitch = ::System::Void (*)(void*, ::RPG::Client::Prop::TeleportGatePuzzleBoard*, ::RPG::GameCore::PropComponent*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitSwitch { static constexpr ::std::uintptr_t rva = 0xF1E04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSwitch"; using Fn = Fn_InitSwitch; };
    ::System::Void InitSwitch(::RPG::Client::Prop::TeleportGatePuzzleBoard* a1, ::RPG::GameCore::PropComponent* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATESWITCH_INITSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::TeleportGatePuzzleBoard*, ::RPG::GameCore::PropComponent*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATESWITCH_INITSWITCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1E0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATESWITCH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATESWITCH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUseSwitch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUseSwitch { static constexpr ::std::uintptr_t rva = 0xF1E0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUseSwitch"; using Fn = Fn_OnUseSwitch; };
    ::System::Void OnUseSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATESWITCH_ONUSESWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATESWITCH_ONUSESWITCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeleportGateSwitch) == 0x38, "TeleportGateSwitch size mismatch");
static_assert(offsetof(TeleportGateSwitch, LFPJNINEGHM) == 0x18, "TeleportGateSwitch.LFPJNINEGHM offset mismatch");
static_assert(offsetof(TeleportGateSwitch, CFKHNPGEAJA) == 0x20, "TeleportGateSwitch.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(TeleportGateSwitch, NKILIBDMOMC) == 0x28, "TeleportGateSwitch.NKILIBDMOMC offset mismatch");
static_assert(offsetof(TeleportGateSwitch, BCALOKFAJFH) == 0x30, "TeleportGateSwitch.BCALOKFAJFH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
