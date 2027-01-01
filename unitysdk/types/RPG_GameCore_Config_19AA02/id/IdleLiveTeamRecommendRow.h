#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVETEAMRECOMMENDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86DD70)
#define RPG_GAMECORE_IDLELIVETEAMRECOMMENDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86DAE0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveTeamRecommendRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12129u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayCondition = 0x10u;
    static constexpr ::std::size_t kField_TeamMember = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_Title = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86DD70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86DAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamRecommendRow_TypeDefinitionIndex = 12129u;
#pragma pack(push, 1)
class IdleLiveTeamRecommendRow : public ::Il2CppObject {
public:
    ::System::String* DisplayCondition; // 0x10
    ::Il2CppArray<::DEJDNPBEBFG*>* TeamMember; // 0x18
    ::RPG::Client::TextID Desc; // 0x20
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID Title; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVETEAMRECOMMENDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVETEAMRECOMMENDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveTeamRecommendRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveTeamRecommendRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVETEAMRECOMMENDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveTeamRecommendRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVETEAMRECOMMENDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamRecommendRow) == 0x48, "IdleLiveTeamRecommendRow size mismatch");
static_assert(offsetof(IdleLiveTeamRecommendRow, DisplayCondition) == 0x10, "IdleLiveTeamRecommendRow.DisplayCondition offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendRow, TeamMember) == 0x18, "IdleLiveTeamRecommendRow.TeamMember offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendRow, Desc) == 0x20, "IdleLiveTeamRecommendRow.Desc offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendRow, ID) == 0x30, "IdleLiveTeamRecommendRow.ID offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendRow, Title) == 0x38, "IdleLiveTeamRecommendRow.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
