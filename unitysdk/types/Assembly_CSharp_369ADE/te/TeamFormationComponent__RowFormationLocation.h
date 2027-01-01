#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONLOCATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFC713C0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONLOCATIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFC713D0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONLOCATIONDATA_RESET_OFFSET UNITYSDK_OFFSET(0xFC71430)

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationComponent__RowFormationLocationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60069u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FormationComponent = 0x10u;
    static constexpr ::std::size_t kField_RandomZOffset = 0x18u;
    static constexpr ::std::size_t kField_IgnoreFormationRefresh = 0x1Cu;
    static constexpr ::std::size_t kField_FixedZOffset = 0x20u;
    static constexpr ::std::size_t kField_RowIndex = 0x24u;
    static constexpr ::std::size_t kField_LocalFormationOffset = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC713C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFC713D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFC71430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamFormationComponent__RowFormationLocationData_TypeDefinitionIndex = 60069u;
#pragma pack(push, 1)
class TeamFormationComponent__RowFormationLocationData : public ::Il2CppObject {
public:
    ::CJEEJFDPPNG* FormationComponent; // 0x10
    ::System::Single RandomZOffset; // 0x18
    ::System::Boolean IgnoreFormationRefresh; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single FixedZOffset; // 0x20
    ::System::Int32 RowIndex; // 0x24
    ::RPG::MVector3 LocalFormationOffset; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC713C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONLOCATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONLOCATIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFC713D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONLOCATIONDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONLOCATIONDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Reset = ::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFC71430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(::CJEEJFDPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONLOCATIONDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONLOCATIONDATA_RESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamFormationComponent__RowFormationLocationData) == 0x38, "TeamFormationComponent__RowFormationLocationData size mismatch");
static_assert(offsetof(TeamFormationComponent__RowFormationLocationData, FormationComponent) == 0x10, "TeamFormationComponent__RowFormationLocationData.FormationComponent offset mismatch");
static_assert(offsetof(TeamFormationComponent__RowFormationLocationData, RandomZOffset) == 0x18, "TeamFormationComponent__RowFormationLocationData.RandomZOffset offset mismatch");
static_assert(offsetof(TeamFormationComponent__RowFormationLocationData, IgnoreFormationRefresh) == 0x1C, "TeamFormationComponent__RowFormationLocationData.IgnoreFormationRefresh offset mismatch");
static_assert(offsetof(TeamFormationComponent__RowFormationLocationData, FixedZOffset) == 0x20, "TeamFormationComponent__RowFormationLocationData.FixedZOffset offset mismatch");
static_assert(offsetof(TeamFormationComponent__RowFormationLocationData, RowIndex) == 0x24, "TeamFormationComponent__RowFormationLocationData.RowIndex offset mismatch");
static_assert(offsetof(TeamFormationComponent__RowFormationLocationData, LocalFormationOffset) == 0x28, "TeamFormationComponent__RowFormationLocationData.LocalFormationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
