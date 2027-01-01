#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_STAGEVOLUMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC70870)
#define RPG_GAMECORE_STAGEVOLUMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC705E0)
#define RPG_GAMECORE_STAGEVOLUMECONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FC708B0)

namespace RPG::GameCore {
namespace offsets {
struct StageVolumeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19966u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VolumeName = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x18u;
    static constexpr ::std::size_t kField_Center = 0x1Cu;
    static constexpr ::std::size_t kField_Size = 0x28u;
    static constexpr ::std::size_t kField_Rotation = 0x34u;
    static constexpr ::std::size_t kField_VolumeComponents = 0x40u;
    static constexpr ::std::size_t kField_SceneObjLodScaleData = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC70870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC705E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FC708B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageVolumeConfig_TypeDefinitionIndex = 19966u;
#pragma pack(push, 1)
class StageVolumeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* VolumeName; // 0x10
    ::System::Int32 Priority; // 0x18
    ::RPG::MVector3 Center; // 0x1C
    ::RPG::MVector3 Size; // 0x28
    ::RPG::MVector3 Rotation; // 0x34
    ::Il2CppArray<::RPG::GameCore::StageVolumeComponentData*>* VolumeComponents; // 0x40
    ::RPG::GameCore::StreamingSceneObjLodScaleVolumeComponentData* SceneObjLodScaleData; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC70870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOLUMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOLUMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVolumeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC705E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageVolumeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOLUMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVolumeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOLUMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageVolumeConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FC708B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::StageVolumeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOLUMECONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageVolumeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOLUMECONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageVolumeConfig) == 0x50, "StageVolumeConfig size mismatch");
static_assert(offsetof(StageVolumeConfig, VolumeName) == 0x10, "StageVolumeConfig.VolumeName offset mismatch");
static_assert(offsetof(StageVolumeConfig, Priority) == 0x18, "StageVolumeConfig.Priority offset mismatch");
static_assert(offsetof(StageVolumeConfig, Center) == 0x1C, "StageVolumeConfig.Center offset mismatch");
static_assert(offsetof(StageVolumeConfig, Size) == 0x28, "StageVolumeConfig.Size offset mismatch");
static_assert(offsetof(StageVolumeConfig, Rotation) == 0x34, "StageVolumeConfig.Rotation offset mismatch");
static_assert(offsetof(StageVolumeConfig, VolumeComponents) == 0x40, "StageVolumeConfig.VolumeComponents offset mismatch");
static_assert(offsetof(StageVolumeConfig, SceneObjLodScaleData) == 0x48, "StageVolumeConfig.SceneObjLodScaleData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
