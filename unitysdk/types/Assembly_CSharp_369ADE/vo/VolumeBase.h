#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE5D090)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_UPDATEVOLUME_OFFSET UNITYSDK_OFFSET(0xEE5B030)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_UPDATEVOLUME_OFFSET_2 UNITYSDK_OFFSET(0xEE5C0A0)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_WRITEREGIONTOSTAGEVOLUMECONFIGV2_OFFSET UNITYSDK_OFFSET(0xEE5D660)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_SETREGIONVOLUME_OFFSET UNITYSDK_OFFSET(0xEE5DC60)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_ADGHDKHOMAG_OFFSET UNITYSDK_OFFSET(0xEE5D140)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_GCBAEEAJNGH_OFFSET UNITYSDK_OFFSET(0xEE5C9E0)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_CHECKBOUNDCONTAIN_OFFSET UNITYSDK_OFFSET(0xEE5DDC0)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_CHECKBOUNDCONTAIN_OFFSET_2 UNITYSDK_OFFSET(0xEE5DE40)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_CHECKBOUNDCONTAIN_OFFSET_3 UNITYSDK_OFFSET(0xEE5E170)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_MMDOCMHELNG_OFFSET UNITYSDK_OFFSET(0xEE5CED0)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_LBIHMLLGKDG_OFFSET UNITYSDK_OFFSET(0xEE5D0A0)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xEE5EAC0)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_JOKKIBCDDNM_OFFSET UNITYSDK_OFFSET(0xEE5EED0)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct VolumeBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77357u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGHJHAFMFJB = 0x18u;
    static constexpr ::std::size_t kField_LJJECANBODH = 0x20u;
    static constexpr ::std::size_t kField_HGPFBOLEACI = 0x28u;
    static constexpr ::std::size_t kField_OGDJFPCDAJL = 0x68u;
    static constexpr ::std::size_t kField_CANMGDCKKGM = 0xA8u;
    static constexpr ::std::size_t kField_Priority = 0xB0u;
    static constexpr ::std::size_t kField_Size = 0xB4u;
    static constexpr ::std::size_t kField_LocalBounds = 0xC0u;
    static constexpr ::std::size_t kField_WorldBounds = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE5D090u;
    static constexpr ::std::uintptr_t kRva_UpdateVolume = 0xEE5B030u;
    static constexpr ::std::uintptr_t kRva_UpdateVolume_2 = 0xEE5C0A0u;
    static constexpr ::std::uintptr_t kRva_WriteRegionToStageVolumeConfigV2 = 0xEE5D660u;
    static constexpr ::std::uintptr_t kRva_SetRegionVolume = 0xEE5DC60u;
    static constexpr ::std::uintptr_t kRva_ADGHDKHOMAG = 0xEE5D140u;
    static constexpr ::std::uintptr_t kRva_GCBAEEAJNGH = 0xEE5C9E0u;
    static constexpr ::std::uintptr_t kRva_CheckBoundContain = 0xEE5DDC0u;
    static constexpr ::std::uintptr_t kRva_CheckBoundContain_2 = 0xEE5DE40u;
    static constexpr ::std::uintptr_t kRva_CheckBoundContain_3 = 0xEE5E170u;
    static constexpr ::std::uintptr_t kRva_MMDOCMHELNG = 0xEE5CED0u;
    static constexpr ::std::uintptr_t kRva_LBIHMLLGKDG = 0xEE5D0A0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xEE5EAC0u;
    static constexpr ::std::uintptr_t kRva_JOKKIBCDDNM = 0xEE5EED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeBase_TypeDefinitionIndex = 77357u;
#pragma pack(push, 1)
class VolumeBase : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::OpenWorld::VolumeBase__u_u_c;
    ::RPG::GameCore::StageVolumeConfigV2* HGHJHAFMFJB; // 0x18
    ::System::String* LJJECANBODH; // 0x20
    ::UnityEngine::Matrix4x4 HGPFBOLEACI; // 0x28
    ::UnityEngine::Matrix4x4 OGDJFPCDAJL; // 0x68
    ::RPG::Client::RuntimeRegionVolume* CANMGDCKKGM; // 0xA8
    ::System::Int32 Priority; // 0xB0
    ::UnityEngine::Vector3 Size; // 0xB4
    ::UnityEngine::Bounds LocalBounds; // 0xC0
    ::UnityEngine::Bounds WorldBounds; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE5D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVolume = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfig*, const ::MethodInfo*);
    struct Hook_UpdateVolume { static constexpr ::std::uintptr_t rva = 0xEE5B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVolume"; using Fn = Fn_UpdateVolume; };
    ::System::Void UpdateVolume(::RPG::GameCore::StageVolumeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_UPDATEVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_UPDATEVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateVolume_2 = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfigV2*, const ::MethodInfo*);
    struct Hook_UpdateVolume_2 { static constexpr ::std::uintptr_t rva = 0xEE5C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVolume"; using Fn = Fn_UpdateVolume_2; };
    ::System::Void UpdateVolume_2(::RPG::GameCore::StageVolumeConfigV2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_UPDATEVOLUME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfigV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_UPDATEVOLUME_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRegionToStageVolumeConfigV2 = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfigV2*, const ::MethodInfo*);
    struct Hook_WriteRegionToStageVolumeConfigV2 { static constexpr ::std::uintptr_t rva = 0xEE5D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRegionToStageVolumeConfigV2"; using Fn = Fn_WriteRegionToStageVolumeConfigV2; };
    ::System::Void WriteRegionToStageVolumeConfigV2(::RPG::GameCore::StageVolumeConfigV2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_WRITEREGIONTOSTAGEVOLUMECONFIGV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfigV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_WRITEREGIONTOSTAGEVOLUMECONFIGV2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRegionVolume = ::System::Void (*)(void*, ::RPG::Client::RuntimeRegionVolume*, const ::MethodInfo*);
    struct Hook_SetRegionVolume { static constexpr ::std::uintptr_t rva = 0xEE5DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRegionVolume"; using Fn = Fn_SetRegionVolume; };
    ::System::Void SetRegionVolume(::RPG::Client::RuntimeRegionVolume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_SETREGIONVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeRegionVolume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_SETREGIONVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADGHDKHOMAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADGHDKHOMAG { static constexpr ::std::uintptr_t rva = 0xEE5D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADGHDKHOMAG"; using Fn = Fn_ADGHDKHOMAG; };
    ::System::Void ADGHDKHOMAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_ADGHDKHOMAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_ADGHDKHOMAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCBAEEAJNGH = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GCBAEEAJNGH { static constexpr ::std::uintptr_t rva = 0xEE5C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBAEEAJNGH"; using Fn = Fn_GCBAEEAJNGH; };
    ::UnityEngine::Bounds GCBAEEAJNGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_GCBAEEAJNGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_GCBAEEAJNGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckBoundContain = ::System::Boolean (*)(void*, ::APLEMBNFLAA*, const ::MethodInfo*);
    struct Hook_CheckBoundContain { static constexpr ::std::uintptr_t rva = 0xEE5DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBoundContain"; using Fn = Fn_CheckBoundContain; };
    ::System::Boolean CheckBoundContain(::APLEMBNFLAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_CHECKBOUNDCONTAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::APLEMBNFLAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_CHECKBOUNDCONTAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckBoundContain_2 = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CheckBoundContain_2 { static constexpr ::std::uintptr_t rva = 0xEE5DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBoundContain"; using Fn = Fn_CheckBoundContain_2; };
    ::System::Boolean CheckBoundContain_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_CHECKBOUNDCONTAIN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_CHECKBOUNDCONTAIN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckBoundContain_3 = ::System::Boolean (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_CheckBoundContain_3 { static constexpr ::std::uintptr_t rva = 0xEE5E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBoundContain"; using Fn = Fn_CheckBoundContain_3; };
    ::System::Boolean CheckBoundContain_3(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_CHECKBOUNDCONTAIN_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_CHECKBOUNDCONTAIN_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMDOCMHELNG = ::RPG::Client::RuntimeRegionVolume* (*)(void*, const ::MethodInfo*);
    struct Hook_MMDOCMHELNG { static constexpr ::std::uintptr_t rva = 0xEE5CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDOCMHELNG"; using Fn = Fn_MMDOCMHELNG; };
    ::RPG::Client::RuntimeRegionVolume* MMDOCMHELNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_MMDOCMHELNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeRegionVolume* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_MMDOCMHELNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBIHMLLGKDG = ::System::Void (*)(void*, ::RPG::Client::RuntimeRegionVolume*, const ::MethodInfo*);
    struct Hook_LBIHMLLGKDG { static constexpr ::std::uintptr_t rva = 0xEE5D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBIHMLLGKDG"; using Fn = Fn_LBIHMLLGKDG; };
    ::System::Void LBIHMLLGKDG(::RPG::Client::RuntimeRegionVolume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_LBIHMLLGKDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeRegionVolume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_LBIHMLLGKDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xEE5EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOKKIBCDDNM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JOKKIBCDDNM { static constexpr ::std::uintptr_t rva = 0xEE5EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKKIBCDDNM"; using Fn = Fn_JOKKIBCDDNM; };
    ::System::Void JOKKIBCDDNM(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_JOKKIBCDDNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_JOKKIBCDDNM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeBase) == 0xF0, "VolumeBase size mismatch");
static_assert(offsetof(VolumeBase, HGHJHAFMFJB) == 0x18, "VolumeBase.HGHJHAFMFJB offset mismatch");
static_assert(offsetof(VolumeBase, LJJECANBODH) == 0x20, "VolumeBase.LJJECANBODH offset mismatch");
static_assert(offsetof(VolumeBase, HGPFBOLEACI) == 0x28, "VolumeBase.HGPFBOLEACI offset mismatch");
static_assert(offsetof(VolumeBase, OGDJFPCDAJL) == 0x68, "VolumeBase.OGDJFPCDAJL offset mismatch");
static_assert(offsetof(VolumeBase, CANMGDCKKGM) == 0xA8, "VolumeBase.CANMGDCKKGM offset mismatch");
static_assert(offsetof(VolumeBase, Priority) == 0xB0, "VolumeBase.Priority offset mismatch");
static_assert(offsetof(VolumeBase, Size) == 0xB4, "VolumeBase.Size offset mismatch");
static_assert(offsetof(VolumeBase, LocalBounds) == 0xC0, "VolumeBase.LocalBounds offset mismatch");
static_assert(offsetof(VolumeBase, WorldBounds) == 0xD8, "VolumeBase.WorldBounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
