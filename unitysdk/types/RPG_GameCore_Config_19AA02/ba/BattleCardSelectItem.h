#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLECARDSELECTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5110B0)
#define RPG_GAMECORE_BATTLECARDSELECTITEM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F510EF0)

namespace RPG::GameCore {
namespace offsets {
struct BattleCardSelectItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23605u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseTarget = 0x10u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x18u;
    static constexpr ::std::size_t kField_InjectDynamicValues = 0x20u;
    static constexpr ::std::size_t kField_EntityRuntimeID = 0x28u;
    static constexpr ::std::size_t kField_RealMazeBuffID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5110B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F510EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCardSelectItem_TypeDefinitionIndex = 23605u;
#pragma pack(push, 1)
class BattleCardSelectItem : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TargetEvaluator* UseTarget; // 0x10
    ::RPG::GameCore::DynamicFloat* MazeBuffID; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* InjectDynamicValues; // 0x20
    ::System::UInt32 EntityRuntimeID; // 0x28
    ::System::UInt32 RealMazeBuffID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5110B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECARDSELECTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECARDSELECTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCardSelectItem**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F510EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCardSelectItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECARDSELECTITEM_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCardSelectItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECARDSELECTITEM_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCardSelectItem) == 0x30, "BattleCardSelectItem size mismatch");
static_assert(offsetof(BattleCardSelectItem, UseTarget) == 0x10, "BattleCardSelectItem.UseTarget offset mismatch");
static_assert(offsetof(BattleCardSelectItem, MazeBuffID) == 0x18, "BattleCardSelectItem.MazeBuffID offset mismatch");
static_assert(offsetof(BattleCardSelectItem, InjectDynamicValues) == 0x20, "BattleCardSelectItem.InjectDynamicValues offset mismatch");
static_assert(offsetof(BattleCardSelectItem, EntityRuntimeID) == 0x28, "BattleCardSelectItem.EntityRuntimeID offset mismatch");
static_assert(offsetof(BattleCardSelectItem, RealMazeBuffID) == 0x2C, "BattleCardSelectItem.RealMazeBuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
