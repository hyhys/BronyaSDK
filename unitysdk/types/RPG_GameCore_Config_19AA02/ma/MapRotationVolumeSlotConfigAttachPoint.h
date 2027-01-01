#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapRotationVolumeSlotConfigBase.h"

#define RPG_GAMECORE_MAPROTATIONVOLUMESLOTCONFIGATTACHPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F5A30)
#define RPG_GAMECORE_MAPROTATIONVOLUMESLOTCONFIGATTACHPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8F59E0)
#define RPG_GAMECORE_MAPROTATIONVOLUMESLOTCONFIGATTACHPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8F5A40)

namespace RPG::GameCore {
namespace offsets {
struct MapRotationVolumeSlotConfigAttachPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17828u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AttachPoint = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F5A30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8F59E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8F5A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationVolumeSlotConfigAttachPoint_TypeDefinitionIndex = 17828u;
#pragma pack(push, 1)
class MapRotationVolumeSlotConfigAttachPoint : public ::RPG::GameCore::MapRotationVolumeSlotConfigBase {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* AttachPoint; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONVOLUMESLOTCONFIGATTACHPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONVOLUMESLOTCONFIGATTACHPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationVolumeSlotConfigAttachPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8F59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationVolumeSlotConfigAttachPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONVOLUMESLOTCONFIGATTACHPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationVolumeSlotConfigAttachPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONVOLUMESLOTCONFIGATTACHPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationVolumeSlotConfigAttachPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8F5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationVolumeSlotConfigAttachPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONVOLUMESLOTCONFIGATTACHPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationVolumeSlotConfigAttachPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONVOLUMESLOTCONFIGATTACHPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationVolumeSlotConfigAttachPoint) == 0x28, "MapRotationVolumeSlotConfigAttachPoint size mismatch");
static_assert(offsetof(MapRotationVolumeSlotConfigAttachPoint, TargetType) == 0x18, "MapRotationVolumeSlotConfigAttachPoint.TargetType offset mismatch");
static_assert(offsetof(MapRotationVolumeSlotConfigAttachPoint, AttachPoint) == 0x20, "MapRotationVolumeSlotConfigAttachPoint.AttachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
