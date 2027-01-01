#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubeGroup.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0xF1CE720)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1CD3E0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_INITSWITCH_OFFSET UNITYSDK_OFFSET(0xF1CD420)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_FKINABCACNK_OFFSET UNITYSDK_OFFSET(0xF1CD960)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_IKPGIEFNMOP_OFFSET UNITYSDK_OFFSET(0xF1CDA90)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_UPDATE_OFFSET UNITYSDK_OFFSET(0xF1CE0C0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_SETENABLE_OFFSET UNITYSDK_OFFSET(0xF1CE250)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_SETSELECT_OFFSET UNITYSDK_OFFSET(0xF1CE2B0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_DOROTATEFINISH_OFFSET UNITYSDK_OFFSET(0xF1CE300)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_AAKDGCAPKKB_OFFSET UNITYSDK_OFFSET(0xF1CE450)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_NDPMAPIOPMA_OFFSET UNITYSDK_OFFSET(0xF1CDDF0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_MEJPCDCODCM_OFFSET UNITYSDK_OFFSET(0xF1CE350)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xF1CE710)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83517u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SwitchNormal = 0x18u;
    static constexpr ::std::size_t kField_SwitchSelect = 0x20u;
    static constexpr ::std::size_t kField_RotateOption = 0x28u;
    static constexpr ::std::size_t kField_LEOHPLBNPOB = 0x30u;
    static constexpr ::std::size_t kField_AMNCFPIKELK = 0x38u;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x40u;
    static constexpr ::std::size_t kField_BKNPJHNHIOG = 0x48u;
    static constexpr ::std::size_t kField_ACAPCHBDIBF = 0x50u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x58u;
    static constexpr ::std::size_t kField_IFDOLFKAOLA = 0x60u;
    static constexpr ::std::uint32_t kStatic_BNCPBBHOOKB = 0x13AA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1CE720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1CD3E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitSwitch = 0xF1CD420u;
    static constexpr ::std::uintptr_t kRva_FKINABCACNK = 0xF1CD960u;
    static constexpr ::std::uintptr_t kRva_IKPGIEFNMOP = 0xF1CDA90u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF1CE0C0u;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0xF1CE250u;
    static constexpr ::std::uintptr_t kRva_SetSelect = 0xF1CE2B0u;
    static constexpr ::std::uintptr_t kRva_DoRotateFinish = 0xF1CE300u;
    static constexpr ::std::uintptr_t kRva_AAKDGCAPKKB = 0xF1CE450u;
    static constexpr ::std::uintptr_t kRva_NDPMAPIOPMA = 0xF1CDDF0u;
    static constexpr ::std::uintptr_t kRva_MEJPCDCODCM = 0xF1CE350u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0xF1CE710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleSwitch_TypeDefinitionIndex = 83517u;
#pragma pack(push, 1)
class RubikCubePuzzleSwitch : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Material* SwitchNormal; // 0x18
    ::UnityEngine::Material* SwitchSelect; // 0x20
    ::RPG::GameCore::OptionTriggerInfo* RotateOption; // 0x28
    ::RPG::Client::Prop::RubikCubeGroup LEOHPLBNPOB; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::Prop::RubikCubePuzzleCube* AMNCFPIKELK; // 0x38
    ::BKDAGBGKDKA* GALAHGAJODG; // 0x40
    ::RPG::Client::MonoTriggerRegion* BKNPJHNHIOG; // 0x48
    ::System::Boolean ACAPCHBDIBF; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x58
    ::System::String* IFDOLFKAOLA; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_BNCPBBHOOKB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RubikCubePuzzleSwitch_TypeDefinitionIndex, 0x13AA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1CE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1CD3E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitSwitch = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleSwitchData*, const ::MethodInfo*);
    struct Hook_InitSwitch { static constexpr ::std::uintptr_t rva = 0xF1CD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSwitch"; using Fn = Fn_InitSwitch; };
    ::System::Void InitSwitch(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::RubikCubePuzzleSwitchData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_INITSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleSwitchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_INITSWITCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKINABCACNK = ::RPG::Client::MonoTriggerRegion* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FKINABCACNK { static constexpr ::std::uintptr_t rva = 0xF1CD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKINABCACNK"; using Fn = Fn_FKINABCACNK; };
    ::RPG::Client::MonoTriggerRegion* FKINABCACNK(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_FKINABCACNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoTriggerRegion* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_FKINABCACNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKPGIEFNMOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKPGIEFNMOP { static constexpr ::std::uintptr_t rva = 0xF1CDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPGIEFNMOP"; using Fn = Fn_IKPGIEFNMOP; };
    ::System::Void IKPGIEFNMOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_IKPGIEFNMOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_IKPGIEFNMOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF1CE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0xF1CE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_SETENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelect { static constexpr ::std::uintptr_t rva = 0xF1CE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelect"; using Fn = Fn_SetSelect; };
    ::System::Void SetSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_SETSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_SETSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoRotateFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoRotateFinish { static constexpr ::std::uintptr_t rva = 0xF1CE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRotateFinish"; using Fn = Fn_DoRotateFinish; };
    ::System::Void DoRotateFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_DOROTATEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_DOROTATEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAKDGCAPKKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAKDGCAPKKB { static constexpr ::std::uintptr_t rva = 0xF1CE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKDGCAPKKB"; using Fn = Fn_AAKDGCAPKKB; };
    ::System::Void AAKDGCAPKKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_AAKDGCAPKKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_AAKDGCAPKKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDPMAPIOPMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDPMAPIOPMA { static constexpr ::std::uintptr_t rva = 0xF1CDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPMAPIOPMA"; using Fn = Fn_NDPMAPIOPMA; };
    ::System::Void NDPMAPIOPMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_NDPMAPIOPMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_NDPMAPIOPMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEJPCDCODCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEJPCDCODCM { static constexpr ::std::uintptr_t rva = 0xF1CE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJPCDCODCM"; using Fn = Fn_MEJPCDCODCM; };
    ::System::Void MEJPCDCODCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_MEJPCDCODCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_MEJPCDCODCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0xF1CE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCH_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleSwitch) == 0x68, "RubikCubePuzzleSwitch size mismatch");
static_assert(offsetof(RubikCubePuzzleSwitch, SwitchNormal) == 0x18, "RubikCubePuzzleSwitch.SwitchNormal offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitch, SwitchSelect) == 0x20, "RubikCubePuzzleSwitch.SwitchSelect offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitch, RotateOption) == 0x28, "RubikCubePuzzleSwitch.RotateOption offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitch, LEOHPLBNPOB) == 0x30, "RubikCubePuzzleSwitch.LEOHPLBNPOB offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitch, AMNCFPIKELK) == 0x38, "RubikCubePuzzleSwitch.AMNCFPIKELK offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitch, GALAHGAJODG) == 0x40, "RubikCubePuzzleSwitch.GALAHGAJODG offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitch, BKNPJHNHIOG) == 0x48, "RubikCubePuzzleSwitch.BKNPJHNHIOG offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitch, ACAPCHBDIBF) == 0x50, "RubikCubePuzzleSwitch.ACAPCHBDIBF offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitch, CFKHNPGEAJA) == 0x58, "RubikCubePuzzleSwitch.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitch, IFDOLFKAOLA) == 0x60, "RubikCubePuzzleSwitch.IFDOLFKAOLA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
