#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillPropertyModifyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillPropertyType.h"

#define RPG_GAMECORE_SKILLDATAPROPERTYMODIFYITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC48CD0)
#define RPG_GAMECORE_SKILLDATAPROPERTYMODIFYITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC48AE0)

namespace RPG::GameCore {
namespace offsets {
struct SkillDataPropertyModifyItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24651u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyType = 0x10u;
    static constexpr ::std::size_t kField_OperatorType = 0x14u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC48CD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC48AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillDataPropertyModifyItem_TypeDefinitionIndex = 24651u;
#pragma pack(push, 1)
class SkillDataPropertyModifyItem : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::SkillPropertyType PropertyType; // 0x10
    ::RPG::GameCore::SkillPropertyModifyType OperatorType; // 0x14
    ::RPG::GameCore::DynamicFloat* Value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC48CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATAPROPERTYMODIFYITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATAPROPERTYMODIFYITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillDataPropertyModifyItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC48AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillDataPropertyModifyItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATAPROPERTYMODIFYITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillDataPropertyModifyItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATAPROPERTYMODIFYITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillDataPropertyModifyItem) == 0x20, "SkillDataPropertyModifyItem size mismatch");
static_assert(offsetof(SkillDataPropertyModifyItem, PropertyType) == 0x10, "SkillDataPropertyModifyItem.PropertyType offset mismatch");
static_assert(offsetof(SkillDataPropertyModifyItem, OperatorType) == 0x14, "SkillDataPropertyModifyItem.OperatorType offset mismatch");
static_assert(offsetof(SkillDataPropertyModifyItem, Value) == 0x18, "SkillDataPropertyModifyItem.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
