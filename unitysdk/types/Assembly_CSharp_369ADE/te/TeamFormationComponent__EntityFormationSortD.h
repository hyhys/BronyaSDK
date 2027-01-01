#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ENTITYFORMATIONSORTDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0x109850)

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationComponent__EntityFormationSortData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60072u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x0u;
    static constexpr ::std::size_t kField_Active = 0x8u;
    static constexpr ::std::size_t kField_FormationIndex = 0xCu;
    static constexpr ::std::size_t kField_RemoveVersion = 0x10u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x109850u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamFormationComponent__EntityFormationSortData_TypeDefinitionIndex = 60072u;
#pragma pack(push, 1)
struct TeamFormationComponent__EntityFormationSortData {
    ::RPG::GameCore::GameEntity* Entity; // 0x0
    ::System::Boolean Active; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 FormationIndex; // 0xC
    ::System::UInt32 RemoveVersion; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::GameCore::TeamFormationComponent__EntityFormationSortData, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x109850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::GameCore::TeamFormationComponent__EntityFormationSortData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ENTITYFORMATIONSORTDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TeamFormationComponent__EntityFormationSortData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ENTITYFORMATIONSORTDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::GameCore::TeamFormationComponent__EntityFormationSortData a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamFormationComponent__EntityFormationSortData) == 0x18, "TeamFormationComponent__EntityFormationSortData size mismatch");
static_assert(offsetof(TeamFormationComponent__EntityFormationSortData, Entity) == 0x0, "TeamFormationComponent__EntityFormationSortData.Entity offset mismatch");
static_assert(offsetof(TeamFormationComponent__EntityFormationSortData, Active) == 0x8, "TeamFormationComponent__EntityFormationSortData.Active offset mismatch");
static_assert(offsetof(TeamFormationComponent__EntityFormationSortData, FormationIndex) == 0xC, "TeamFormationComponent__EntityFormationSortData.FormationIndex offset mismatch");
static_assert(offsetof(TeamFormationComponent__EntityFormationSortData, RemoveVersion) == 0x10, "TeamFormationComponent__EntityFormationSortData.RemoveVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
