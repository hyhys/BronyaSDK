#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PROPDYNAMICRESCONFIGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3B070)
#define RPG_GAMECORE_PROPDYNAMICRESCONFIGITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3AEA0)

namespace RPG::GameCore {
namespace offsets {
struct PropDynamicResConfigItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18374u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x18u;
    static constexpr ::std::size_t kField_JsonPath = 0x20u;
    static constexpr ::std::size_t kField_AnimLayerConfigs = 0x28u;
    static constexpr ::std::size_t kField_ColliderConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3B070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3AEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropDynamicResConfigItem_TypeDefinitionIndex = 18374u;
#pragma pack(push, 1)
class PropDynamicResConfigItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::String* ConfigEntityPath; // 0x18
    ::System::String* JsonPath; // 0x20
    ::Il2CppArray<::RPG::GameCore::PropOverrideAnimLayerConfig*>* AnimLayerConfigs; // 0x28
    ::RPG::GameCore::PropOverrideColliderConfig* ColliderConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDYNAMICRESCONFIGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDYNAMICRESCONFIGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropDynamicResConfigItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropDynamicResConfigItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDYNAMICRESCONFIGITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropDynamicResConfigItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDYNAMICRESCONFIGITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropDynamicResConfigItem) == 0x38, "PropDynamicResConfigItem size mismatch");
static_assert(offsetof(PropDynamicResConfigItem, Name) == 0x10, "PropDynamicResConfigItem.Name offset mismatch");
static_assert(offsetof(PropDynamicResConfigItem, ConfigEntityPath) == 0x18, "PropDynamicResConfigItem.ConfigEntityPath offset mismatch");
static_assert(offsetof(PropDynamicResConfigItem, JsonPath) == 0x20, "PropDynamicResConfigItem.JsonPath offset mismatch");
static_assert(offsetof(PropDynamicResConfigItem, AnimLayerConfigs) == 0x28, "PropDynamicResConfigItem.AnimLayerConfigs offset mismatch");
static_assert(offsetof(PropDynamicResConfigItem, ColliderConfig) == 0x30, "PropDynamicResConfigItem.ColliderConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
