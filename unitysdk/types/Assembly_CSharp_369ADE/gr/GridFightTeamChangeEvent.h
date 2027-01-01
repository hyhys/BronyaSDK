#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTEAMCHANGEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE656650)

namespace RPG::Client {
namespace offsets {
struct GridFightTeamChangeEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68040u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StarChangeRoles = 0x10u;
    static constexpr ::std::size_t kField_returnCallback = 0x18u;
    static constexpr ::std::size_t kField_ChangeRoles = 0x20u;
    static constexpr ::std::size_t kField_ImgPath = 0x28u;
    static constexpr ::std::size_t kField_EquipChanges = 0x30u;
    static constexpr ::std::size_t kField_FakeRemoveRoles = 0x38u;
    static constexpr ::std::size_t kField_TalkText = 0x40u;
    static constexpr ::std::size_t kField_ShowTalk = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE656650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeamChangeEvent_TypeDefinitionIndex = 68040u;
#pragma pack(push, 1)
class GridFightTeamChangeEvent : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RoleStarChangeData*>* StarChangeRoles; // 0x10
    ::System::Action* returnCallback; // 0x18
    ::Il2CppList<::RPG::Client::GridFightRole*>* ChangeRoles; // 0x20
    ::System::String* ImgPath; // 0x28
    ::Il2CppList<::RPG::Client::GridFightEquipChangeEvent*>* EquipChanges; // 0x30
    ::Il2CppList<::RPG::Client::GridFightFakeRemoveRoleData*>* FakeRemoveRoles; // 0x38
    ::RPG::Client::TextID TalkText; // 0x40
    ::System::Boolean ShowTalk; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE656650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCHANGEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCHANGEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeamChangeEvent) == 0x58, "GridFightTeamChangeEvent size mismatch");
static_assert(offsetof(GridFightTeamChangeEvent, StarChangeRoles) == 0x10, "GridFightTeamChangeEvent.StarChangeRoles offset mismatch");
static_assert(offsetof(GridFightTeamChangeEvent, returnCallback) == 0x18, "GridFightTeamChangeEvent.returnCallback offset mismatch");
static_assert(offsetof(GridFightTeamChangeEvent, ChangeRoles) == 0x20, "GridFightTeamChangeEvent.ChangeRoles offset mismatch");
static_assert(offsetof(GridFightTeamChangeEvent, ImgPath) == 0x28, "GridFightTeamChangeEvent.ImgPath offset mismatch");
static_assert(offsetof(GridFightTeamChangeEvent, EquipChanges) == 0x30, "GridFightTeamChangeEvent.EquipChanges offset mismatch");
static_assert(offsetof(GridFightTeamChangeEvent, FakeRemoveRoles) == 0x38, "GridFightTeamChangeEvent.FakeRemoveRoles offset mismatch");
static_assert(offsetof(GridFightTeamChangeEvent, TalkText) == 0x40, "GridFightTeamChangeEvent.TalkText offset mismatch");
static_assert(offsetof(GridFightTeamChangeEvent, ShowTalk) == 0x50, "GridFightTeamChangeEvent.ShowTalk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
