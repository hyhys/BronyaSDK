#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperation.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRAINPARTYBUILDSTATICITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEC9A0)
#define RPG_GAMECORE_TRAINPARTYBUILDSTATICITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCEC630)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyBuildStaticItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16859u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_LocalPosition = 0x20u;
    static constexpr ::std::size_t kField_LocalRotation = 0x2Cu;
    static constexpr ::std::size_t kField_LocalScale = 0x38u;
    static constexpr ::std::size_t kField_Slots = 0x48u;
    static constexpr ::std::size_t kField_BindFloorCustomString = 0x50u;
    static constexpr ::std::size_t kField_BindFloorCustomValue = 0x58u;
    static constexpr ::std::size_t kField_BindDynamicLogic = 0x5Cu;
    static constexpr ::std::size_t kField_BindDynamicValue = 0x60u;
    static constexpr ::std::size_t kField_BindDynamicValueExt = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEC9A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCEC630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildStaticItem_TypeDefinitionIndex = 16859u;
#pragma pack(push, 1)
class TrainPartyBuildStaticItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* UniqueName; // 0x18
    ::RPG::MVector3 LocalPosition; // 0x20
    ::RPG::MVector3 LocalRotation; // 0x2C
    ::RPG::MVector3 LocalScale; // 0x38
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::RPG::GameCore::TrainPartyBuildItemSlot*>* Slots; // 0x48
    ::System::String* BindFloorCustomString; // 0x50
    ::System::Int32 BindFloorCustomValue; // 0x58
    ::RPG::GameCore::LogicOperation BindDynamicLogic; // 0x5C
    ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue* BindDynamicValue; // 0x60
    ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue* BindDynamicValueExt; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYBUILDSTATICITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYBUILDSTATICITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyBuildStaticItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCEC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyBuildStaticItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYBUILDSTATICITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyBuildStaticItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYBUILDSTATICITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildStaticItem) == 0x70, "TrainPartyBuildStaticItem size mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, ID) == 0x10, "TrainPartyBuildStaticItem.ID offset mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, UniqueName) == 0x18, "TrainPartyBuildStaticItem.UniqueName offset mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, LocalPosition) == 0x20, "TrainPartyBuildStaticItem.LocalPosition offset mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, LocalRotation) == 0x2C, "TrainPartyBuildStaticItem.LocalRotation offset mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, LocalScale) == 0x38, "TrainPartyBuildStaticItem.LocalScale offset mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, Slots) == 0x48, "TrainPartyBuildStaticItem.Slots offset mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, BindFloorCustomString) == 0x50, "TrainPartyBuildStaticItem.BindFloorCustomString offset mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, BindFloorCustomValue) == 0x58, "TrainPartyBuildStaticItem.BindFloorCustomValue offset mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, BindDynamicLogic) == 0x5C, "TrainPartyBuildStaticItem.BindDynamicLogic offset mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, BindDynamicValue) == 0x60, "TrainPartyBuildStaticItem.BindDynamicValue offset mismatch");
static_assert(offsetof(TrainPartyBuildStaticItem, BindDynamicValueExt) == 0x68, "TrainPartyBuildStaticItem.BindDynamicValueExt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
