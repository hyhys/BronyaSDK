#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSmartObjectSlotGroup.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LITTLEGAMESMARTOBJECTSLOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D3AC0)
#define RPG_GAMECORE_LITTLEGAMESMARTOBJECTSLOTDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D38F0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSmartObjectSlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19656u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserTag = 0x10u;
    static constexpr ::std::size_t kField_Group = 0x14u;
    static constexpr ::std::size_t kField_LocalPosition = 0x18u;
    static constexpr ::std::size_t kField_LocalRotation = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D3AC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D38F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSmartObjectSlotData_TypeDefinitionIndex = 19656u;
#pragma pack(push, 1)
class LittleGameSmartObjectSlotData : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameEntityType UserTag; // 0x10
    ::RPG::GameCore::LittleGameSmartObjectSlotGroup Group; // 0x14
    ::RPG::MVector3 LocalPosition; // 0x18
    ::RPG::MVector3 LocalRotation; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESMARTOBJECTSLOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESMARTOBJECTSLOTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSmartObjectSlotData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSmartObjectSlotData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESMARTOBJECTSLOTDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSmartObjectSlotData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESMARTOBJECTSLOTDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSmartObjectSlotData) == 0x30, "LittleGameSmartObjectSlotData size mismatch");
static_assert(offsetof(LittleGameSmartObjectSlotData, UserTag) == 0x10, "LittleGameSmartObjectSlotData.UserTag offset mismatch");
static_assert(offsetof(LittleGameSmartObjectSlotData, Group) == 0x14, "LittleGameSmartObjectSlotData.Group offset mismatch");
static_assert(offsetof(LittleGameSmartObjectSlotData, LocalPosition) == 0x18, "LittleGameSmartObjectSlotData.LocalPosition offset mismatch");
static_assert(offsetof(LittleGameSmartObjectSlotData, LocalRotation) == 0x24, "LittleGameSmartObjectSlotData.LocalRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
