#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUEMAGICCONSTDYNAMICVALUEKEYS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC45F0)
#define RPG_GAMECORE_ROGUEMAGICCONSTDYNAMICVALUEKEYS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAC4450)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicConstDynamicValueKeys_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17913u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScepterID = 0x10u;
    static constexpr ::std::size_t kField_ScepterActiveUnitTriggerCount = 0x18u;
    static constexpr ::std::size_t kField_MagicUnitLevel = 0x20u;
    static constexpr ::std::size_t kField_MagicUnitIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC45F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAC4450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicConstDynamicValueKeys_TypeDefinitionIndex = 17913u;
#pragma pack(push, 1)
class RogueMagicConstDynamicValueKeys : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ScepterID; // 0x10
    ::System::String* ScepterActiveUnitTriggerCount; // 0x18
    ::System::String* MagicUnitLevel; // 0x20
    ::System::String* MagicUnitIndex; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICCONSTDYNAMICVALUEKEYS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICCONSTDYNAMICVALUEKEYS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicConstDynamicValueKeys**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAC4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicConstDynamicValueKeys** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICCONSTDYNAMICVALUEKEYS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicConstDynamicValueKeys**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICCONSTDYNAMICVALUEKEYS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicConstDynamicValueKeys) == 0x30, "RogueMagicConstDynamicValueKeys size mismatch");
static_assert(offsetof(RogueMagicConstDynamicValueKeys, ScepterID) == 0x10, "RogueMagicConstDynamicValueKeys.ScepterID offset mismatch");
static_assert(offsetof(RogueMagicConstDynamicValueKeys, ScepterActiveUnitTriggerCount) == 0x18, "RogueMagicConstDynamicValueKeys.ScepterActiveUnitTriggerCount offset mismatch");
static_assert(offsetof(RogueMagicConstDynamicValueKeys, MagicUnitLevel) == 0x20, "RogueMagicConstDynamicValueKeys.MagicUnitLevel offset mismatch");
static_assert(offsetof(RogueMagicConstDynamicValueKeys, MagicUnitIndex) == 0x28, "RogueMagicConstDynamicValueKeys.MagicUnitIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
