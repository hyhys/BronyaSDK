#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF90FA80)
#define RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_GHDILMPKAEA_OFFSET UNITYSDK_OFFSET(0xF90F030)
#define RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_JMMMDANKFLP_OFFSET UNITYSDK_OFFSET(0xF90F240)
#define RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF90F720)
#define RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF90F7B0)
#define RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF90F1C0)

namespace RPG::Client {
namespace offsets {
struct VolumeFogOptVolumeBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74033u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FogLayer = 0x38u;
    static constexpr ::std::size_t kField_m_OriginDensity = 0x40u;
    static constexpr ::std::size_t kField_m_MainCamera = 0x48u;
    static constexpr ::std::size_t kField_m_FadeDuration = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90FA80u;
    static constexpr ::std::uintptr_t kRva_GHDILMPKAEA = 0xF90F030u;
    static constexpr ::std::uintptr_t kRva_JMMMDANKFLP = 0xF90F240u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF90F720u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF90F7B0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xF90F1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeFogOptVolumeBehavior_TypeDefinitionIndex = 74033u;
#pragma pack(push, 1)
class VolumeFogOptVolumeBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::RPG::CustomRP::VolumetricFogController* m_FogLayer; // 0x38
    ::System::Single m_OriginDensity; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Camera* m_MainCamera; // 0x48
    ::System::Single m_FadeDuration; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHDILMPKAEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHDILMPKAEA { static constexpr ::std::uintptr_t rva = 0xF90F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDILMPKAEA"; using Fn = Fn_GHDILMPKAEA; };
    ::System::Void GHDILMPKAEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_GHDILMPKAEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_GHDILMPKAEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMMMDANKFLP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JMMMDANKFLP { static constexpr ::std::uintptr_t rva = 0xF90F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMMDANKFLP"; using Fn = Fn_JMMMDANKFLP; };
    ::System::Boolean JMMMDANKFLP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_JMMMDANKFLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_JMMMDANKFLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF90F720u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF90F7B0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::VolumeFogOptVolumeMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xF90F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::VolumeFogOptVolumeMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VolumeFogOptVolumeMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEFOGOPTVOLUMEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeFogOptVolumeBehavior) == 0x58, "VolumeFogOptVolumeBehavior size mismatch");
static_assert(offsetof(VolumeFogOptVolumeBehavior, m_FogLayer) == 0x38, "VolumeFogOptVolumeBehavior.m_FogLayer offset mismatch");
static_assert(offsetof(VolumeFogOptVolumeBehavior, m_OriginDensity) == 0x40, "VolumeFogOptVolumeBehavior.m_OriginDensity offset mismatch");
static_assert(offsetof(VolumeFogOptVolumeBehavior, m_MainCamera) == 0x48, "VolumeFogOptVolumeBehavior.m_MainCamera offset mismatch");
static_assert(offsetof(VolumeFogOptVolumeBehavior, m_FadeDuration) == 0x50, "VolumeFogOptVolumeBehavior.m_FadeDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
