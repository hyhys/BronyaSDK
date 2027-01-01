#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_VOLUMECONFIGV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4F5C0)
#define RPG_GAMECORE_VOLUMECONFIGV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD4F440)

namespace RPG::GameCore {
namespace offsets {
struct VolumeConfigV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19965u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageVolumeConfigList = 0x10u;
    static constexpr ::std::size_t kField_Passages = 0x18u;
    static constexpr ::std::size_t kField_DistanceMap = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4F5C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD4F440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeConfigV2_TypeDefinitionIndex = 19965u;
#pragma pack(push, 1)
class VolumeConfigV2 : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>* StageVolumeConfigList; // 0x10
    ::Il2CppArray<::RPG::GameCore::PassageConfig*>* Passages; // 0x18
    ::RPG::GameCore::VolumeDistanceMap* DistanceMap; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VOLUMECONFIGV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VOLUMECONFIGV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VolumeConfigV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD4F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VolumeConfigV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VOLUMECONFIGV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VolumeConfigV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VOLUMECONFIGV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeConfigV2) == 0x28, "VolumeConfigV2 size mismatch");
static_assert(offsetof(VolumeConfigV2, StageVolumeConfigList) == 0x10, "VolumeConfigV2.StageVolumeConfigList offset mismatch");
static_assert(offsetof(VolumeConfigV2, Passages) == 0x18, "VolumeConfigV2.Passages offset mismatch");
static_assert(offsetof(VolumeConfigV2, DistanceMap) == 0x20, "VolumeConfigV2.DistanceMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
