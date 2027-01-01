#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vo/VolumeBase.h"

#define RPG_CLIENT_OPENWORLD_VOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0xEE5CF80)
#define RPG_CLIENT_OPENWORLD_VOLUME_FROMSTAGECONFIG_OFFSET UNITYSDK_OFFSET(0xEE5AFA0)
#define RPG_CLIENT_OPENWORLD_VOLUME_FROMSTAGECONFIG_OFFSET_2 UNITYSDK_OFFSET(0xEE5C010)
#define RPG_CLIENT_OPENWORLD_VOLUME_NLCAAMLMPME_OFFSET UNITYSDK_OFFSET(0xEE5BA30)
#define RPG_CLIENT_OPENWORLD_VOLUME_LEGLFLJLHOJ_OFFSET UNITYSDK_OFFSET(0xEE5B520)
#define RPG_CLIENT_OPENWORLD_VOLUME_GET_OWNERMANAGER_OFFSET UNITYSDK_OFFSET(0xEE5C420)
#define RPG_CLIENT_OPENWORLD_VOLUME_SET_OWNERMANAGER_OFFSET UNITYSDK_OFFSET(0xEE5C430)
#define RPG_CLIENT_OPENWORLD_VOLUME_JKCAFLMLFNI_OFFSET UNITYSDK_OFFSET(0xEE5C440)
#define RPG_CLIENT_OPENWORLD_VOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEE5C4A0)
#define RPG_CLIENT_OPENWORLD_VOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEE5C500)
#define RPG_CLIENT_OPENWORLD_VOLUME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEE5C5B0)
#define RPG_CLIENT_OPENWORLD_VOLUME_LKINOKFJPCL_OFFSET UNITYSDK_OFFSET(0xEE5C6C0)
#define RPG_CLIENT_OPENWORLD_VOLUME_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xEE5BBD0)
#define RPG_CLIENT_OPENWORLD_VOLUME_GET_OWNERSTAGE_OFFSET UNITYSDK_OFFSET(0xEE5CF20)
#define RPG_CLIENT_OPENWORLD_VOLUME_SET_OWNERSTAGE_OFFSET UNITYSDK_OFFSET(0xEE5CF30)
#define RPG_CLIENT_OPENWORLD_VOLUME_GET_ATTACHREGION_OFFSET UNITYSDK_OFFSET(0xEE5CF40)
#define RPG_CLIENT_OPENWORLD_VOLUME_SET_ATTACHREGION_OFFSET UNITYSDK_OFFSET(0xEE5CF50)
#define RPG_CLIENT_OPENWORLD_VOLUME_GET_ATTACHREGIONVOLUMEINDEX_OFFSET UNITYSDK_OFFSET(0xEE5CF60)
#define RPG_CLIENT_OPENWORLD_VOLUME_SET_ATTACHREGIONVOLUMEINDEX_OFFSET UNITYSDK_OFFSET(0xEE5CF70)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct Volume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77359u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerManager_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_StageVolumeComponents = 0xF8u;
    static constexpr ::std::size_t kField_BlockVolumeList = 0x100u;
    static constexpr ::std::size_t kField_VolumeComponents = 0x108u;
    static constexpr ::std::size_t kField_VolumeToSceneObjectsLodScaleEditor = 0x110u;
    static constexpr ::std::size_t kField_EMHAACACFOM = 0x118u;
    static constexpr ::std::size_t kField_m_OwnerStage_k_u_BackingField = 0x120u;
    static constexpr ::std::size_t kField_m_AttachRegion_k_u_BackingField = 0x128u;
    static constexpr ::std::size_t kField_m_AttachRegionVolumeIndex_k_u_BackingField = 0x12Cu;
    static constexpr ::std::size_t kField_FilterVolumeData = 0x130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE5CF80u;
    static constexpr ::std::uintptr_t kRva_FromStageConfig = 0xEE5AFA0u;
    static constexpr ::std::uintptr_t kRva_FromStageConfig_2 = 0xEE5C010u;
    static constexpr ::std::uintptr_t kRva_NLCAAMLMPME = 0xEE5BA30u;
    static constexpr ::std::uintptr_t kRva_LEGLFLJLHOJ = 0xEE5B520u;
    static constexpr ::std::uintptr_t kRva_get_OwnerManager = 0xEE5C420u;
    static constexpr ::std::uintptr_t kRva_set_OwnerManager = 0xEE5C430u;
    static constexpr ::std::uintptr_t kRva_JKCAFLMLFNI = 0xEE5C440u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEE5C4A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEE5C500u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEE5C5B0u;
    static constexpr ::std::uintptr_t kRva_LKINOKFJPCL = 0xEE5C6C0u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xEE5BBD0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerStage = 0xEE5CF20u;
    static constexpr ::std::uintptr_t kRva_set_OwnerStage = 0xEE5CF30u;
    static constexpr ::std::uintptr_t kRva_get_AttachRegion = 0xEE5CF40u;
    static constexpr ::std::uintptr_t kRva_set_AttachRegion = 0xEE5CF50u;
    static constexpr ::std::uintptr_t kRva_get_AttachRegionVolumeIndex = 0xEE5CF60u;
    static constexpr ::std::uintptr_t kRva_set_AttachRegionVolumeIndex = 0xEE5CF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Volume_TypeDefinitionIndex = 77359u;
#pragma pack(push, 1)
class Volume : public ::RPG::Client::OpenWorld::VolumeBase {
public:
    ::OJMGONHMBLC* m_OwnerManager_k_u_BackingField; // 0xF0
    ::Il2CppList<::RPG::GameCore::StageVolumeComponentData*>* StageVolumeComponents; // 0xF8
    ::Il2CppList<::RPG::GameCore::StreamingBlockVolumeComponentEditorData*>* BlockVolumeList; // 0x100
    ::Il2CppList<::FECDLDCCHPN*>* VolumeComponents; // 0x108
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::System::Single>* VolumeToSceneObjectsLodScaleEditor; // 0x110
    ::System::Boolean EMHAACACFOM; // 0x118
    ::std::uint8_t _pad_0x119[0x7];
    ::RPG::Client::Stage* m_OwnerStage_k_u_BackingField; // 0x120
    ::System::UInt32 m_AttachRegion_k_u_BackingField; // 0x128
    ::System::UInt32 m_AttachRegionVolumeIndex_k_u_BackingField; // 0x12C
    ::RPG::GameCore::FilterVolumeData* FilterVolumeData; // 0x130
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE5CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromStageConfig = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfig*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook_FromStageConfig { static constexpr ::std::uintptr_t rva = 0xEE5AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromStageConfig"; using Fn = Fn_FromStageConfig; };
    ::System::Void FromStageConfig(::RPG::GameCore::StageVolumeConfig* a1, ::LJFHKAJPFNE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_FROMSTAGECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfig*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_FROMSTAGECONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FromStageConfig_2 = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfigV2WithTAData*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook_FromStageConfig_2 { static constexpr ::std::uintptr_t rva = 0xEE5C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromStageConfig"; using Fn = Fn_FromStageConfig_2; };
    ::System::Void FromStageConfig_2(::RPG::GameCore::StageVolumeConfigV2WithTAData* a1, ::LJFHKAJPFNE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_FROMSTAGECONFIG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfigV2WithTAData*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_FROMSTAGECONFIG_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLCAAMLMPME = ::System::Void (*)(void*, ::RPG::GameCore::StreamingSceneObjLodScaleVolumeComponentData*, const ::MethodInfo*);
    struct Hook_NLCAAMLMPME { static constexpr ::std::uintptr_t rva = 0xEE5BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCAAMLMPME"; using Fn = Fn_NLCAAMLMPME; };
    ::System::Void NLCAAMLMPME(::RPG::GameCore::StreamingSceneObjLodScaleVolumeComponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_NLCAAMLMPME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StreamingSceneObjLodScaleVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_NLCAAMLMPME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEGLFLJLHOJ = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::StageVolumeComponentData*>*, const ::MethodInfo*);
    struct Hook_LEGLFLJLHOJ { static constexpr ::std::uintptr_t rva = 0xEE5B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEGLFLJLHOJ"; using Fn = Fn_LEGLFLJLHOJ; };
    ::System::Void LEGLFLJLHOJ(::Il2CppArray<::RPG::GameCore::StageVolumeComponentData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_LEGLFLJLHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::StageVolumeComponentData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_LEGLFLJLHOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerManager = ::OJMGONHMBLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerManager { static constexpr ::std::uintptr_t rva = 0xEE5C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerManager"; using Fn = Fn_get_OwnerManager; };
    ::OJMGONHMBLC* get_OwnerManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_GET_OWNERMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJMGONHMBLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_GET_OWNERMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerManager = ::System::Void (*)(void*, ::OJMGONHMBLC*, const ::MethodInfo*);
    struct Hook_set_OwnerManager { static constexpr ::std::uintptr_t rva = 0xEE5C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerManager"; using Fn = Fn_set_OwnerManager; };
    ::System::Void set_OwnerManager(::OJMGONHMBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_SET_OWNERMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJMGONHMBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_SET_OWNERMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCAFLMLFNI = ::System::Void (*)(void*, ::OJMGONHMBLC*, const ::MethodInfo*);
    struct Hook_JKCAFLMLFNI { static constexpr ::std::uintptr_t rva = 0xEE5C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCAFLMLFNI"; using Fn = Fn_JKCAFLMLFNI; };
    ::System::Void JKCAFLMLFNI(::OJMGONHMBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_JKCAFLMLFNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJMGONHMBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_JKCAFLMLFNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEE5C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEE5C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEE5C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKINOKFJPCL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKINOKFJPCL { static constexpr ::std::uintptr_t rva = 0xEE5C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKINOKFJPCL"; using Fn = Fn_LKINOKFJPCL; };
    ::System::Void LKINOKFJPCL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_LKINOKFJPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_LKINOKFJPCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xEE5BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerStage = ::RPG::Client::Stage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerStage { static constexpr ::std::uintptr_t rva = 0xEE5CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerStage"; using Fn = Fn_get_OwnerStage; };
    ::RPG::Client::Stage* get_OwnerStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_GET_OWNERSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Stage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_GET_OWNERSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerStage = ::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook_set_OwnerStage { static constexpr ::std::uintptr_t rva = 0xEE5CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerStage"; using Fn = Fn_set_OwnerStage; };
    ::System::Void set_OwnerStage(::RPG::Client::Stage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_SET_OWNERSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_SET_OWNERSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachRegion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachRegion { static constexpr ::std::uintptr_t rva = 0xEE5CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachRegion"; using Fn = Fn_get_AttachRegion; };
    ::System::UInt32 get_AttachRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_GET_ATTACHREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_GET_ATTACHREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachRegion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AttachRegion { static constexpr ::std::uintptr_t rva = 0xEE5CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachRegion"; using Fn = Fn_set_AttachRegion; };
    ::System::Void set_AttachRegion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_SET_ATTACHREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_SET_ATTACHREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachRegionVolumeIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachRegionVolumeIndex { static constexpr ::std::uintptr_t rva = 0xEE5CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachRegionVolumeIndex"; using Fn = Fn_get_AttachRegionVolumeIndex; };
    ::System::UInt32 get_AttachRegionVolumeIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_GET_ATTACHREGIONVOLUMEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_GET_ATTACHREGIONVOLUMEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachRegionVolumeIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AttachRegionVolumeIndex { static constexpr ::std::uintptr_t rva = 0xEE5CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachRegionVolumeIndex"; using Fn = Fn_set_AttachRegionVolumeIndex; };
    ::System::Void set_AttachRegionVolumeIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUME_SET_ATTACHREGIONVOLUMEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUME_SET_ATTACHREGIONVOLUMEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Volume) == 0x138, "Volume size mismatch");
static_assert(offsetof(Volume, m_OwnerManager_k_u_BackingField) == 0xF0, "Volume.m_OwnerManager_k_u_BackingField offset mismatch");
static_assert(offsetof(Volume, StageVolumeComponents) == 0xF8, "Volume.StageVolumeComponents offset mismatch");
static_assert(offsetof(Volume, BlockVolumeList) == 0x100, "Volume.BlockVolumeList offset mismatch");
static_assert(offsetof(Volume, VolumeComponents) == 0x108, "Volume.VolumeComponents offset mismatch");
static_assert(offsetof(Volume, VolumeToSceneObjectsLodScaleEditor) == 0x110, "Volume.VolumeToSceneObjectsLodScaleEditor offset mismatch");
static_assert(offsetof(Volume, EMHAACACFOM) == 0x118, "Volume.EMHAACACFOM offset mismatch");
static_assert(offsetof(Volume, m_OwnerStage_k_u_BackingField) == 0x120, "Volume.m_OwnerStage_k_u_BackingField offset mismatch");
static_assert(offsetof(Volume, m_AttachRegion_k_u_BackingField) == 0x128, "Volume.m_AttachRegion_k_u_BackingField offset mismatch");
static_assert(offsetof(Volume, m_AttachRegionVolumeIndex_k_u_BackingField) == 0x12C, "Volume.m_AttachRegionVolumeIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(Volume, FilterVolumeData) == 0x130, "Volume.FilterVolumeData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
