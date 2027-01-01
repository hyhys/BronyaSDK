#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIGHTFESTLINEUPSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xE2FD3E0)
#define RPG_CLIENT_FIGHTFESTLINEUPSNAPSHOT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE2FD380)

namespace RPG::Client {
namespace offsets {
struct FightFestLineupSnapShot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66827u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectedSkillIDs = 0x10u;
    static constexpr ::std::size_t kField_SelectedAvatarIDs = 0x18u;
    static constexpr ::std::size_t kField_EventID = 0x20u;
    static constexpr ::std::size_t kField_RaceID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2FD3E0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE2FD380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestLineupSnapShot_TypeDefinitionIndex = 66827u;
#pragma pack(push, 1)
class FightFestLineupSnapShot : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* SelectedSkillIDs; // 0x10
    ::Il2CppList<::System::UInt32>* SelectedAvatarIDs; // 0x18
    ::System::UInt32 EventID; // 0x20
    ::System::UInt32 RaceID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2FD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTLINEUPSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTLINEUPSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE2FD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTLINEUPSNAPSHOT_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTLINEUPSNAPSHOT_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestLineupSnapShot) == 0x28, "FightFestLineupSnapShot size mismatch");
static_assert(offsetof(FightFestLineupSnapShot, SelectedSkillIDs) == 0x10, "FightFestLineupSnapShot.SelectedSkillIDs offset mismatch");
static_assert(offsetof(FightFestLineupSnapShot, SelectedAvatarIDs) == 0x18, "FightFestLineupSnapShot.SelectedAvatarIDs offset mismatch");
static_assert(offsetof(FightFestLineupSnapShot, EventID) == 0x20, "FightFestLineupSnapShot.EventID offset mismatch");
static_assert(offsetof(FightFestLineupSnapShot, RaceID) == 0x24, "FightFestLineupSnapShot.RaceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
