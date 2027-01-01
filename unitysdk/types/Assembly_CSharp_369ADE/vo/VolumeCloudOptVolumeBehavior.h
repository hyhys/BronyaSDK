#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF90ED60)
#define RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_GHDILMPKAEA_OFFSET UNITYSDK_OFFSET(0xF90E490)
#define RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_JMMMDANKFLP_OFFSET UNITYSDK_OFFSET(0xF90E6B0)
#define RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF90EA10)
#define RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF90EA70)
#define RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF90EB00)
#define RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF90E670)

namespace RPG::Client {
namespace offsets {
struct VolumeCloudOptVolumeBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74031u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CloudLayer = 0x38u;
    static constexpr ::std::size_t kField_m_CloudMat = 0x40u;
    static constexpr ::std::size_t kField_m_OriginDensity = 0x48u;
    static constexpr ::std::size_t kField_m_MainCamera = 0x50u;
    static constexpr ::std::size_t kField_m_FadeDuration = 0x58u;
    static constexpr ::std::size_t kField_m_DensityMultiplyID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90ED60u;
    static constexpr ::std::uintptr_t kRva_GHDILMPKAEA = 0xF90E490u;
    static constexpr ::std::uintptr_t kRva_JMMMDANKFLP = 0xF90E6B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF90EA10u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF90EA70u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF90EB00u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xF90E670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeCloudOptVolumeBehavior_TypeDefinitionIndex = 74031u;
#pragma pack(push, 1)
class VolumeCloudOptVolumeBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::RPG::CustomRP::VolumetricCloudLayer* m_CloudLayer; // 0x38
    ::UnityEngine::Material* m_CloudMat; // 0x40
    ::System::Single m_OriginDensity; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Camera* m_MainCamera; // 0x50
    ::System::Single m_FadeDuration; // 0x58
    ::System::Int32 m_DensityMultiplyID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHDILMPKAEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHDILMPKAEA { static constexpr ::std::uintptr_t rva = 0xF90E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDILMPKAEA"; using Fn = Fn_GHDILMPKAEA; };
    ::System::Void GHDILMPKAEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_GHDILMPKAEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_GHDILMPKAEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMMMDANKFLP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JMMMDANKFLP { static constexpr ::std::uintptr_t rva = 0xF90E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMMDANKFLP"; using Fn = Fn_JMMMDANKFLP; };
    ::System::Boolean JMMMDANKFLP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_JMMMDANKFLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_JMMMDANKFLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF90EA10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF90EA70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF90EB00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::VolumeCloudOptVolumeMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xF90E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::VolumeCloudOptVolumeMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VolumeCloudOptVolumeMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECLOUDOPTVOLUMEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeCloudOptVolumeBehavior) == 0x60, "VolumeCloudOptVolumeBehavior size mismatch");
static_assert(offsetof(VolumeCloudOptVolumeBehavior, m_CloudLayer) == 0x38, "VolumeCloudOptVolumeBehavior.m_CloudLayer offset mismatch");
static_assert(offsetof(VolumeCloudOptVolumeBehavior, m_CloudMat) == 0x40, "VolumeCloudOptVolumeBehavior.m_CloudMat offset mismatch");
static_assert(offsetof(VolumeCloudOptVolumeBehavior, m_OriginDensity) == 0x48, "VolumeCloudOptVolumeBehavior.m_OriginDensity offset mismatch");
static_assert(offsetof(VolumeCloudOptVolumeBehavior, m_MainCamera) == 0x50, "VolumeCloudOptVolumeBehavior.m_MainCamera offset mismatch");
static_assert(offsetof(VolumeCloudOptVolumeBehavior, m_FadeDuration) == 0x58, "VolumeCloudOptVolumeBehavior.m_FadeDuration offset mismatch");
static_assert(offsetof(VolumeCloudOptVolumeBehavior, m_DensityMultiplyID) == 0x5C, "VolumeCloudOptVolumeBehavior.m_DensityMultiplyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
